#pragma once

#include "sdk/scanner/vtable_scanner.hpp"

#include <Windows.h>
#include <cstdint>
#include <cstring>
#include <d3d11.h>
#include <dxgi.h>

namespace cs2::internal::sdk {

/**
 * CSwapChainDX11:
 *  Combines dynamically captured DX11 runtime interfaces (IDXGISwapChain*,
 *  ID3D11Device*, ID3D11DeviceContext*) with RTTI inspection of CS2's internal
 *  rendersystemdx11.dll `.?AVCSwapChainDx11@@` class layout.
 */
class CSwapChainDX11 {
public:
    struct Layout {
        uintptr_t vtable = 0;
        uint32_t off_dxgi_swapchain = 0; // Learned dynamically from ~CSwapChainDx11 destructor
        uint32_t off_width = 0;          // Learned dynamically from slot[1] GetWidth()
        uint32_t off_height = 0;         // Learned dynamically from slot[2] GetHeight()
        bool resolved = false;
    };

    static bool init() {
        Layout& l = layout_mut();
        if (l.resolved) return true;

        l.vtable = VTableScanner::find_largest_vtable("rendersystemdx11.dll", ".?AVCSwapChainDx11@@", 16);
        if (!l.vtable) return false;

        // slot[0] (~CSwapChainDx11): find 48 8B 8B/9B/BB disp32 accessing IDXGISwapChain*
        if (uintptr_t dtor = VTableScanner::get_slot_from_vtable(l.vtable, 0)) {
            if (!IsBadReadPtr(reinterpret_cast<const void*>(dtor), 0x60)) {
                const uint8_t* b = reinterpret_cast<const uint8_t*>(dtor);
                for (size_t i = 0; i + 7 <= 0x60; ++i) {
                    if (b[i] == 0x48 && b[i + 1] == 0x8B && (b[i + 2] & 0xC7) == 0x83) {
                        uint32_t disp = 0;
                        std::memcpy(&disp, b + i + 3, 4);
                        if (disp >= 0x40 && disp <= 0x400) {
                            l.off_dxgi_swapchain = disp;
                            break;
                        }
                    }
                }
            }
        }

        // slot[1] / slot[2]: mov eax, dword ptr [rcx + off8] (8B 41 off8)
        auto read_rcx_dword_getter = [](uintptr_t fn) -> uint32_t {
            if (!fn || IsBadReadPtr(reinterpret_cast<const void*>(fn), 8)) return 0;
            const uint8_t* b = reinterpret_cast<const uint8_t*>(fn);
            if (b[0] == 0x8B && b[1] == 0x41 && b[3] == 0xC3) {
                return static_cast<uint32_t>(b[2]);
            }
            return 0;
        };

        l.off_width = read_rcx_dword_getter(VTableScanner::get_slot_from_vtable(l.vtable, 1));
        l.off_height = read_rcx_dword_getter(VTableScanner::get_slot_from_vtable(l.vtable, 2));
        l.resolved = (l.vtable != 0);
        return l.resolved;
    }

    static void capture_live(IDXGISwapChain* sc, ID3D11Device* dev, ID3D11DeviceContext* ctx) {
        live_swapchain() = sc;
        live_device() = dev;
        live_context() = ctx;
        if (sc) {
            DXGI_SWAP_CHAIN_DESC desc{};
            if (SUCCEEDED(sc->GetDesc(&desc))) {
                live_desc() = desc;
                has_desc() = true;
            }
        }
    }

    static void clear_live() {
        live_swapchain() = nullptr;
        live_device() = nullptr;
        live_context() = nullptr;
        has_desc() = false;
    }

    static IDXGISwapChain* SwapChain() { return live_swapchain(); }
    static ID3D11Device* Device() { return live_device(); }
    static ID3D11DeviceContext* Context() { return live_context(); }

    static uint32_t Width() { return has_desc() ? live_desc().BufferDesc.Width : 0; }
    static uint32_t Height() { return has_desc() ? live_desc().BufferDesc.Height : 0; }
    static HWND Window() { return has_desc() ? live_desc().OutputWindow : nullptr; }
    static bool IsWindowed() { return has_desc() ? (live_desc().Windowed != FALSE) : true; }
    static const Layout& EngineLayout() { return layout_mut(); }

    // Helper when holding an engine CSwapChainDx11* directly
    IDXGISwapChain* GetNativeSwapChain() const {
        const auto& l = layout_mut();
        if (!l.off_dxgi_swapchain) return nullptr;
        return *reinterpret_cast<IDXGISwapChain* const*>(
            reinterpret_cast<const uint8_t*>(this) + l.off_dxgi_swapchain);
    }

    uint32_t GetEngineWidth() const {
        const auto& l = layout_mut();
        if (!l.off_width) return 0;
        return *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(this) + l.off_width);
    }

    uint32_t GetEngineHeight() const {
        const auto& l = layout_mut();
        if (!l.off_height) return 0;
        return *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(this) + l.off_height);
    }

private:
    static Layout& layout_mut() { static Layout l; return l; }
    static IDXGISwapChain*& live_swapchain() { static IDXGISwapChain* p = nullptr; return p; }
    static ID3D11Device*& live_device() { static ID3D11Device* p = nullptr; return p; }
    static ID3D11DeviceContext*& live_context() { static ID3D11DeviceContext* p = nullptr; return p; }
    static DXGI_SWAP_CHAIN_DESC& live_desc() { static DXGI_SWAP_CHAIN_DESC d{}; return d; }
    static bool& has_desc() { static bool b = false; return b; }
};

} // namespace cs2::internal::sdk

