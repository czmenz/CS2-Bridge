#include "hooks/hooks.hpp"
#include "core/crash_handler.hpp"
#include "core/hook_manager.hpp"
#include "core/memory.hpp"
#include "core/profiler.hpp"
#include "MinHook.h"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include "imgui.h"
#include "imgui_impl_dx11.h"
#include "imgui_impl_win32.h"

#include <Windows.h>
#include <atomic>
#include <cstring>
#include <d3d11.h>
#include <dxgi.h>
#include <mutex>
#include <vector>

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);

namespace cs2::internal::hooks {

namespace {

constexpr UINT kCursorSyncMsg = WM_APP + 0x42;

class MenuCursorController {
    using SetRelativeFn = void(__fastcall*)(void*, bool);
    using GetRelativeFn = bool(__fastcall*)(void*);

    void* input_system_ = nullptr;
    SetRelativeFn set_relative_ = nullptr;
    GetRelativeFn get_relative_ = nullptr;

    bool owned_ = false;
    bool was_relative_ = false;
    bool shown_ = false;
    int show_delta_ = 0;

    bool bind() {
        if (input_system_) return true;
        HMODULE mod = GetModuleHandleW(L"inputsystem.dll");
        if (!mod) return false;
        void* obj = sdk::Interfaces::input_system;
        if (!obj) {
            obj = core::get_interface_from_module("inputsystem.dll", "InputSystemVersion001");
        }
        if (!obj || IsBadReadPtr(obj, sizeof(uintptr_t))) return false;

        uintptr_t vtable = *reinterpret_cast<const uintptr_t*>(obj);
        if (vtable < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(vtable), 0x270)) return false;

        uintptr_t setter = *reinterpret_cast<const uintptr_t*>(vtable + 0x260);
        uintptr_t getter = *reinterpret_cast<const uintptr_t*>(vtable + 0x268);

        auto base = reinterpret_cast<uintptr_t>(mod);
        auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
        if (dos->e_magic != IMAGE_DOS_SIGNATURE) return false;
        auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(base + dos->e_lfanew);
        if (nt->Signature != IMAGE_NT_SIGNATURE) return false;
        size_t img_size = nt->OptionalHeader.SizeOfImage;

        if (setter < base || setter - base >= img_size) return false;
        if (getter < base || getter - base >= img_size) return false;

        input_system_ = obj;
        set_relative_ = reinterpret_cast<SetRelativeFn>(setter);
        get_relative_ = reinterpret_cast<GetRelativeFn>(getter);
        return true;
    }

    void undo_visibility() {
        while (show_delta_ > 0) {
            ShowCursor(FALSE);
            --show_delta_;
        }
        while (show_delta_ < 0) {
            ShowCursor(TRUE);
            ++show_delta_;
        }
    }

    bool set_visibility(bool shown) {
        int result = shown ? -1 : 0;
        for (int i = 0; i < 32 && (shown ? result < 0 : result >= 0); ++i) {
            result = ShowCursor(shown ? TRUE : FALSE);
            show_delta_ += shown ? 1 : -1;
        }
        if (shown ? result < 0 : result >= 0) {
            undo_visibility();
            return false;
        }
        shown_ = shown;
        return true;
    }

public:
    void apply(bool enabled) {
        if (!enabled) {
            if (owned_) {
                undo_visibility();
                if (set_relative_ && input_system_) {
                    set_relative_(input_system_, was_relative_);
                }
                owned_ = false;
                was_relative_ = false;
            }
            return;
        }
        if (!owned_) {
            if (!bind()) return;
            was_relative_ = get_relative_(input_system_);
            set_relative_(input_system_, false);
            owned_ = true;
            if (!set_visibility(true)) {
                set_relative_(input_system_, was_relative_);
                owned_ = false;
                was_relative_ = false;
                return;
            }
        } else {
            if (get_relative_(input_system_)) {
                was_relative_ = true;
                set_relative_(input_system_, false);
            }
            if (!shown_) {
                undo_visibility();
                set_visibility(true);
            }
        }
    }

    void release() {
        apply(false);
    }
};

using PresentFn = HRESULT(__stdcall*)(IDXGISwapChain*, UINT, UINT);
using FrameStageNotifyFn = void(__fastcall*)(void*, int);
using CreateMoveFn = bool(__fastcall*)(void*, int, sdk::CUserCmd*);
using OverrideViewFn = void(__fastcall*)(void*, void*);
using CalcViewFn = void(__fastcall*)(void*, void*, void*, void*);
using ClampViewmodelFn = bool(__fastcall*)(float*, float*);
using LevelInitFn = void(__fastcall*)(void*, const char*);
using LevelShutdownFn = void(__fastcall*)(void*);
using FireEventFn = bool(__fastcall*)(void*, sdk::CGameEvent*, bool);
using FireEventClientSideFn = bool(__fastcall*)(void*, sdk::CGameEvent*);
using ClipCursorFn = BOOL(WINAPI*)(const RECT*);
using SetCursorPosFn = BOOL(WINAPI*)(int, int);

PresentFn o_present = nullptr;
FrameStageNotifyFn o_frame_stage_notify = nullptr;
CreateMoveFn o_create_move = nullptr;
OverrideViewFn o_override_view = nullptr;
CalcViewFn o_calc_view = nullptr;
ClampViewmodelFn o_clamp_vm = nullptr;
LevelInitFn o_level_init = nullptr;
LevelShutdownFn o_level_shutdown = nullptr;
FireEventFn o_fire_event = nullptr;
FireEventClientSideFn o_fire_event_client = nullptr;
ClipCursorFn o_clip_cursor = nullptr;
SetCursorPosFn o_set_cursor_pos = nullptr;

ID3D11Device* g_device = nullptr;
ID3D11DeviceContext* g_context = nullptr;
ID3D11RenderTargetView* g_rtv = nullptr;
HWND g_hwnd = nullptr;
WNDPROC o_wndproc = nullptr;
bool g_imgui_init = false;
std::atomic<bool> g_shutting_down{false};
std::atomic<int> g_active_hooks{0};
MenuCursorController g_menu_cursor;
std::atomic<bool> g_cursor_msg_pending{false};

struct ScopedActiveHook {
    ScopedActiveHook() noexcept { g_active_hooks.fetch_add(1, std::memory_order_acq_rel); }
    ~ScopedActiveHook() noexcept { g_active_hooks.fetch_sub(1, std::memory_order_acq_rel); }
    ScopedActiveHook(const ScopedActiveHook&) = delete;
    ScopedActiveHook& operator=(const ScopedActiveHook&) = delete;
};

std::mutex g_cb_mutex;
std::vector<PresentCallback> g_present_cbs;
std::vector<CreateMoveCallback> g_create_move_pre_cbs;
std::vector<CreateMoveCallback> g_create_move_post_cbs;
std::vector<FrameStageCallback> g_fsn_cbs;
std::vector<OverrideViewCallback> g_override_view_cbs;
std::vector<CalcViewCallback> g_calc_view_cbs;
std::atomic<bool> g_has_fsn_cbs{false};
std::atomic<bool> g_has_cm_pre_cbs{false};
std::atomic<bool> g_has_cm_post_cbs{false};
std::atomic<bool> g_has_ov_cbs{false};
std::atomic<bool> g_has_cv_cbs{false};
std::atomic<bool> g_last_cursor_menu_state{false};

// Live Hook & Tick Telemetry
std::atomic<bool> g_sdk_ready{false};
std::atomic<bool> g_present_hooked{false};
std::atomic<uint32_t> g_fsn_window{0};
std::atomic<uint32_t> g_cm_window{0};
std::atomic<uint32_t> g_cv_window{0};
std::atomic<uint32_t> g_ov_window{0};
std::atomic<uint32_t> g_present_window{0};
std::atomic<uint64_t> g_fsn_total{0};
std::atomic<uint64_t> g_cm_total{0};
std::atomic<int> g_last_fsn_stage{-1};
std::atomic<uint32_t> g_fsn_rate{0};
std::atomic<uint32_t> g_cm_rate{0};
std::atomic<uint32_t> g_cv_rate{0};
std::atomic<uint32_t> g_ov_rate{0};
std::atomic<float> g_fps_rate{0.0f};
ULONGLONG g_last_rate_ms = 0;

bool g_fsn_hooked = false;
bool g_cm_hooked = false;
bool g_cv_hooked = false;
bool g_ov_hooked = false;
bool g_fe_hooked = false;
thread_local sdk::CUserCmd* tl_current_cmd = nullptr;

void __fastcall hk_override_view(void* rcx, void* setup);
void __fastcall hk_calc_view(void* rcx, void* setup, void* r8, void* r9);
bool __fastcall hk_clamp_vm(float* xyz, float* fov);

LRESULT __stdcall hk_wndproc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    ScopedActiveHook hook_guard;
    if (msg == kCursorSyncMsg) {
        g_cursor_msg_pending = false;
        const bool want = !g_shutting_down.load(std::memory_order_acquire) &&
                          (wp != 0) && ui::g_cfg.menu_open && (GetForegroundWindow() == hwnd);
        g_menu_cursor.apply(want);
        if (want && o_clip_cursor) {
            o_clip_cursor(nullptr);
        }
        return 0;
    }

    if (g_shutting_down.load(std::memory_order_acquire)) {
        return CallWindowProcW(o_wndproc, hwnd, msg, wp, lp);
    }

    if (msg == WM_KEYDOWN && wp == VK_INSERT && ((lp & (1LL << 30)) == 0)) {
        ui::g_cfg.menu_open = !ui::g_cfg.menu_open;
        g_menu_cursor.apply(ui::g_cfg.menu_open && GetForegroundWindow() == hwnd);
        if (ui::g_cfg.menu_open && o_clip_cursor) {
            o_clip_cursor(nullptr);
        }
        return 0;
    }

    if (ui::g_cfg.menu_open) {
        core::CrashHandler::safe_exec("WndProc::ImGui", [&]() {
            ImGui_ImplWin32_WndProcHandler(hwnd, msg, wp, lp);
        });

        if (msg == WM_SETCURSOR) {
            SetCursor(LoadCursorW(nullptr, IDC_ARROW));
            return TRUE;
        }

        if (msg == WM_INPUT) {
            RAWINPUT raw{};
            UINT sz = sizeof(raw);
            if (GetRawInputData(reinterpret_cast<HRAWINPUT>(lp), RID_INPUT, &raw, &sz,
                                sizeof(RAWINPUTHEADER)) != static_cast<UINT>(-1) &&
                raw.header.dwType == RIM_TYPEKEYBOARD) {
                if (raw.data.keyboard.VKey == VK_INSERT || raw.data.keyboard.VKey == VK_DELETE) {
                    return CallWindowProcW(o_wndproc, hwnd, msg, wp, lp);
                }
            }
            return DefWindowProcW(hwnd, msg, wp, lp);
        }

        if (msg >= WM_MOUSEFIRST && msg <= WM_MOUSELAST) {
            return 0;
        }

        if ((msg == WM_KEYDOWN || msg == WM_KEYUP || msg == WM_SYSKEYDOWN || msg == WM_SYSKEYUP || msg == WM_CHAR) &&
            wp != VK_DELETE && ImGui::GetIO().WantCaptureKeyboard) {
            return 0;
        }
    }
    return CallWindowProcW(o_wndproc, hwnd, msg, wp, lp);
}

BOOL WINAPI hk_clip_cursor(const RECT* lpRect) {
    if (ui::g_cfg.menu_open) {
        return o_clip_cursor(nullptr);
    }
    return o_clip_cursor(lpRect);
}

BOOL WINAPI hk_set_cursor_pos(int X, int Y) {
    if (ui::g_cfg.menu_open) {
        return TRUE;
    }
    return o_set_cursor_pos(X, Y);
}

void init_imgui(IDXGISwapChain* sc) {
    if (SUCCEEDED(sc->GetDevice(__uuidof(ID3D11Device), reinterpret_cast<void**>(&g_device))) && g_device) {
        g_device->GetImmediateContext(&g_context);
        DXGI_SWAP_CHAIN_DESC desc{};
        sc->GetDesc(&desc);
        g_hwnd = desc.OutputWindow;

        ID3D11Texture2D* back_buf = nullptr;
        if (SUCCEEDED(sc->GetBuffer(0, __uuidof(ID3D11Texture2D), reinterpret_cast<void**>(&back_buf))) && back_buf) {
            g_device->CreateRenderTargetView(back_buf, nullptr, &g_rtv);
            back_buf->Release();
        }

        o_wndproc = reinterpret_cast<WNDPROC>(
            SetWindowLongPtrW(g_hwnd, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(hk_wndproc)));

        ImGui::CreateContext();
        ui::init_style();
        ImGui_ImplWin32_Init(g_hwnd);
        ImGui_ImplDX11_Init(g_device, g_context);
        sdk::CSwapChainDX11::capture_live(sc, g_device, g_context);
        g_imgui_init = true;

        if (ui::g_cfg.menu_open && g_hwnd) {
            PostMessageW(g_hwnd, kCursorSyncMsg, 1, 0);
        }
    }
}

HRESULT __stdcall hk_present(IDXGISwapChain* sc, UINT sync, UINT flags) {
    ScopedActiveHook hook_guard;
    if (g_shutting_down.load(std::memory_order_acquire)) {
        return o_present(sc, sync, flags);
    }
    CS2_CRASH_SCOPE("hk_present");
    if (!g_imgui_init) {
        init_imgui(sc);
    }

    if (g_imgui_init) {
        CS2_PROFILE_SCOPE("Present::Total");
        g_present_window.fetch_add(1, std::memory_order_relaxed);
        ULONGLONG now_ms = GetTickCount64();
        if (g_last_rate_ms == 0) {
            g_last_rate_ms = now_ms;
        } else if (now_ms - g_last_rate_ms >= 500) {
            double sec = static_cast<double>(now_ms - g_last_rate_ms) / 1000.0;
            uint32_t p_cnt = g_present_window.exchange(0, std::memory_order_relaxed);
            uint32_t f_cnt = g_fsn_window.exchange(0, std::memory_order_relaxed);
            uint32_t c_cnt = g_cm_window.exchange(0, std::memory_order_relaxed);
            uint32_t v_cnt = g_cv_window.exchange(0, std::memory_order_relaxed);
            uint32_t o_cnt = g_ov_window.exchange(0, std::memory_order_relaxed);
            g_fps_rate.store(static_cast<float>(p_cnt / sec), std::memory_order_relaxed);
            g_fsn_rate.store(static_cast<uint32_t>(f_cnt / sec + 0.5), std::memory_order_relaxed);
            g_cm_rate.store(static_cast<uint32_t>(c_cnt / sec + 0.5), std::memory_order_relaxed);
            g_cv_rate.store(static_cast<uint32_t>(v_cnt / sec + 0.5), std::memory_order_relaxed);
            g_ov_rate.store(static_cast<uint32_t>(o_cnt / sec + 0.5), std::memory_order_relaxed);
            g_last_rate_ms = now_ms;
        }

        const bool want_cursor = ui::g_cfg.menu_open;
        if (g_hwnd && g_last_cursor_menu_state.exchange(want_cursor, std::memory_order_relaxed) != want_cursor &&
            !g_cursor_msg_pending.exchange(true)) {
            PostMessageW(g_hwnd, kCursorSyncMsg, want_cursor ? 1 : 0, 0);
        }

        ImGui::GetIO().MouseDrawCursor = false;
        ImGui_ImplDX11_NewFrame();
        ImGui_ImplWin32_NewFrame();
        ImGui::NewFrame();

        // Wait until background SDK loader completes before running match-retry or feature Present callbacks
        if (ui::is_loading_overlay_visible()) {
            ui::render_loading_overlay();
        }
        if (g_sdk_ready.load(std::memory_order_acquire)) {
            if (!g_fsn_hooked) {
                core::CrashHandler::safe_exec("Present::EntityCache", []() { sdk::EntityCache::update(); });
            }
            if (sdk::SchemaManager::class_count() == 0) {
                static ULONGLONG s_last_schema_retry_ms = 0;
                if (s_last_schema_retry_ms == 0 || now_ms - s_last_schema_retry_ms >= 3000) {
                    s_last_schema_retry_ms = now_ms;
                    if (sdk::CGameEntitySystem::Instance() != nullptr) {
                        core::CrashHandler::safe_exec("Present::SchemaRetry", []() {
                            if (sdk::SchemaManager::init()) {
                                sdk::Offsets::resolve_dynamic(sdk::CGameEntitySystem::GetLocalPlayerPawn());
                                sdk::ModuleScanner::scan_all();
                            }
                        });
                    }
                }
            }

            if (!g_present_cbs.empty()) {
                thread_local std::vector<PresentCallback> tl_present_cbs;
                {
                    std::lock_guard<std::mutex> lock(g_cb_mutex);
                    tl_present_cbs = g_present_cbs;
                }
                core::CrashHandler::safe_exec("Present::Callbacks", [&]() {
                    for (const auto& cb : tl_present_cbs) {
                        if (cb) cb();
                    }
                });
            }
            if (!ui::is_loading_overlay_visible()) {
                core::CrashHandler::safe_exec("Present::UI", []() {
                    ui::render_watermark();
                    ui::render_menu();
                });
            }
        }

        ImGui::Render();
        g_context->OMSetRenderTargets(1, &g_rtv, nullptr);
        ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());
    }

    return o_present(sc, sync, flags);
}

void __fastcall hk_frame_stage_notify(void* rcx, int stage) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_frame_stage_notify");
    o_frame_stage_notify(rcx, stage);
    if (g_shutting_down.load(std::memory_order_acquire)) return;
    g_fsn_window.fetch_add(1, std::memory_order_relaxed);
    g_fsn_total.fetch_add(1, std::memory_order_relaxed);
    g_last_fsn_stage.store(stage, std::memory_order_relaxed);
    if (g_sdk_ready.load(std::memory_order_acquire) && stage == 5) {
        CS2_PROFILE_SCOPE("FSN::Stage5");
        core::CrashHandler::safe_exec("FSN::EntityCache::update", []() {
            sdk::EntityCache::update();
        });
        core::CrashHandler::safe_exec("FSN::Events::tick_state", []() {
            sdk::Events::tick_state();
        });
        if (!core::CrashHandler::safe_exec("FSN::Chat::flush_pending", []() {
                sdk::Chat::flush_pending();
            })) {
            sdk::Chat::clear_pending();
            sdk::Console::msg("Recovered SEH fault inside Chat::flush_pending (game preserved).");
        }
    }
    if (g_has_fsn_cbs.load(std::memory_order_acquire)) {
        thread_local std::vector<FrameStageCallback> tl_fsn_cbs;
        {
            std::lock_guard<std::mutex> lock(g_cb_mutex);
            tl_fsn_cbs = g_fsn_cbs;
        }
        core::CrashHandler::safe_exec("FSN::Callbacks", [&]() {
            for (const auto& cb : tl_fsn_cbs) {
                if (cb) cb(stage);
            }
        });
    }
}

void __fastcall hk_level_init(void* rcx, const char* new_map) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_level_init");
    sdk::EntityCache::clear();
    sdk::Events::clear();
    sdk::Chat::clear_pending();
    o_level_init(rcx, new_map);
}

void __fastcall hk_level_shutdown(void* rcx) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_level_shutdown");
    sdk::EntityCache::clear();
    sdk::Events::clear();
    sdk::Chat::clear_pending();
    o_level_shutdown(rcx);
}

bool __fastcall hk_fire_event(void* rcx, sdk::CGameEvent* ev, bool dont_broadcast) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_fire_event");
    if (!g_shutting_down.load() && g_sdk_ready.load(std::memory_order_acquire) &&
        ev && reinterpret_cast<uintptr_t>(ev) >= 0x10000 &&
        !IsBadReadPtr(ev, sizeof(uintptr_t))) {
        core::CrashHandler::safe_exec("Events::dispatch_raw(FireEvent)", [&]() {
            sdk::Events::dispatch_raw(ev, "FireEvent");
        });
    }
    return o_fire_event(rcx, ev, dont_broadcast);
}

bool __fastcall hk_fire_event_client_side(void* rcx, sdk::CGameEvent* ev) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_fire_event_client_side");
    if (!g_shutting_down.load() && g_sdk_ready.load(std::memory_order_acquire) &&
        ev && reinterpret_cast<uintptr_t>(ev) >= 0x10000 &&
        !IsBadReadPtr(ev, sizeof(uintptr_t))) {
        core::CrashHandler::safe_exec("Events::dispatch_raw(FireEventClientSide)", [&]() {
            sdk::Events::dispatch_raw(ev, "FireEventClientSide");
        });
    }
    return o_fire_event_client(rcx, ev);
}

bool __fastcall hk_create_move(void* rcx, int slot, sdk::CUserCmd* cmd) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_create_move");
    sdk::CUserCmd* prev_cmd = tl_current_cmd;
    tl_current_cmd = cmd;
    if (!g_shutting_down.load() && g_has_cm_pre_cbs.load(std::memory_order_acquire)) {
        thread_local std::vector<CreateMoveCallback> tl_cm_pre_cbs;
        {
            std::lock_guard<std::mutex> lock(g_cb_mutex);
            tl_cm_pre_cbs = g_create_move_pre_cbs;
        }
        core::CrashHandler::safe_exec("CreateMove::PreCallbacks", [&]() {
            for (const auto& cb : tl_cm_pre_cbs) {
                if (cb) cb();
            }
        });
    }
    bool ret = o_create_move(rcx, slot, cmd);
    if (g_shutting_down.load()) {
        tl_current_cmd = prev_cmd;
        return ret;
    }
    g_cm_window.fetch_add(1, std::memory_order_relaxed);
    g_cm_total.fetch_add(1, std::memory_order_relaxed);
    if (g_has_cm_post_cbs.load(std::memory_order_acquire)) {
        thread_local std::vector<CreateMoveCallback> tl_cm_post_cbs;
        {
            std::lock_guard<std::mutex> lock(g_cb_mutex);
            tl_cm_post_cbs = g_create_move_post_cbs;
        }
        core::CrashHandler::safe_exec("CreateMove::PostCallbacks", [&]() {
            for (const auto& cb : tl_cm_post_cbs) {
                if (cb) cb();
            }
        });
    }
    tl_current_cmd = prev_cmd;
    return ret;
}

void __fastcall hk_override_view(void* rcx, void* setup) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_override_view");
    o_override_view(rcx, setup);
    if (g_shutting_down.load()) return;
    g_ov_window.fetch_add(1, std::memory_order_relaxed);
    auto* view_setup = reinterpret_cast<sdk::CViewSetup*>(setup);
    if (g_has_ov_cbs.load(std::memory_order_acquire)) {
        thread_local std::vector<OverrideViewCallback> tl_ov_cbs;
        {
            std::lock_guard<std::mutex> lock(g_cb_mutex);
            tl_ov_cbs = g_override_view_cbs;
        }
        core::CrashHandler::safe_exec("OverrideView::Callbacks", [&]() {
            for (const auto& cb : tl_ov_cbs) {
                if (cb) cb(view_setup);
            }
        });
    }
}

void __fastcall hk_calc_view(void* rcx, void* setup, void* r8, void* r9) {
    ScopedActiveHook hook_guard;
    CS2_CRASH_SCOPE("hk_calc_view");
    auto* view_setup = reinterpret_cast<sdk::CViewSetup*>(setup);
    const bool has_cv = !g_shutting_down.load() && g_has_cv_cbs.load(std::memory_order_acquire);
    thread_local std::vector<CalcViewCallback> tl_cv_cbs;
    if (has_cv) {
        std::lock_guard<std::mutex> lock(g_cb_mutex);
        tl_cv_cbs = g_calc_view_cbs;
    }
    if (has_cv) {
        g_cv_window.fetch_add(1, std::memory_order_relaxed);
        core::CrashHandler::safe_exec("CalcView::PreCallbacks", [&]() {
            for (const auto& cb : tl_cv_cbs) {
                if (cb) cb(view_setup, false);
            }
        });
    }
    o_calc_view(rcx, setup, r8, r9);
    if (has_cv && !g_shutting_down.load()) {
        core::CrashHandler::safe_exec("CalcView::PostCallbacks", [&]() {
            for (const auto& cb : tl_cv_cbs) {
                if (cb) cb(view_setup, true);
            }
        });
    }
}

bool __fastcall hk_clamp_vm(float* xyz, float* fov) {
    if (!g_shutting_down.load() && ui::g_cfg.viewmodel_changer_enabled) {
        return true;
    }
    return o_clamp_vm(xyz, fov);
}

void* resolve_present_address() {
    HWND dummy = CreateWindowExW(0, L"STATIC", L"", WS_OVERLAPPEDWINDOW,
                                 0, 0, 8, 8, nullptr, nullptr, nullptr, nullptr);
    if (!dummy) return nullptr;

    DXGI_SWAP_CHAIN_DESC sd{};
    sd.BufferCount = 1;
    sd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    sd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    sd.OutputWindow = dummy;
    sd.SampleDesc.Count = 1;
    sd.Windowed = TRUE;

    IDXGISwapChain* sc = nullptr;
    ID3D11Device* dev = nullptr;
    D3D_FEATURE_LEVEL fl{};
    void* present_addr = nullptr;

    if (SUCCEEDED(D3D11CreateDeviceAndSwapChain(
            nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, 0, nullptr, 0,
            D3D11_SDK_VERSION, &sd, &sc, &dev, &fl, nullptr)) && sc) {
        auto* vt = *reinterpret_cast<void***>(sc);
        present_addr = vt[8];
        sc->Release();
        if (dev) dev->Release();
    }
    DestroyWindow(dummy);
    return present_addr;
}

} // namespace

void onPresent(PresentCallback cb) {
    std::lock_guard<std::mutex> lock(g_cb_mutex);
    g_present_cbs.push_back(std::move(cb));
}

void onCreateMove(CreateMoveCallback cb, bool post_call) {
    std::lock_guard<std::mutex> lock(g_cb_mutex);
    if (post_call) {
        g_create_move_post_cbs.push_back(std::move(cb));
        g_has_cm_post_cbs.store(true, std::memory_order_release);
    } else {
        g_create_move_pre_cbs.push_back(std::move(cb));
        g_has_cm_pre_cbs.store(true, std::memory_order_release);
    }
}

void onFrameStageNotify(FrameStageCallback cb) {
    std::lock_guard<std::mutex> lock(g_cb_mutex);
    g_fsn_cbs.push_back(std::move(cb));
    g_has_fsn_cbs.store(true, std::memory_order_release);
}

void onOverrideView(OverrideViewCallback cb) {
    std::lock_guard<std::mutex> lock(g_cb_mutex);
    g_override_view_cbs.push_back(std::move(cb));
    g_has_ov_cbs.store(true, std::memory_order_release);
}

void onCalcView(CalcViewCallback cb) {
    std::lock_guard<std::mutex> lock(g_cb_mutex);
    g_calc_view_cbs.push_back(std::move(cb));
    g_has_cv_cbs.store(true, std::memory_order_release);
}

HookTelemetry get_telemetry() {
    HookTelemetry t;
    t.fps = g_fps_rate.load(std::memory_order_relaxed);
    t.fsn_per_sec = g_fsn_rate.load(std::memory_order_relaxed);
    t.create_move_per_sec = g_cm_rate.load(std::memory_order_relaxed);
    t.calc_view_per_sec = g_cv_rate.load(std::memory_order_relaxed);
    t.override_view_per_sec = g_ov_rate.load(std::memory_order_relaxed);
    t.fsn_total = g_fsn_total.load(std::memory_order_relaxed);
    t.create_move_total = g_cm_total.load(std::memory_order_relaxed);
    t.last_fsn_stage = g_last_fsn_stage.load(std::memory_order_relaxed);
    t.fsn_hooked = g_fsn_hooked;
    t.create_move_hooked = g_cm_hooked;
    t.calc_view_hooked = g_cv_hooked;
    t.override_view_hooked = g_ov_hooked;
    t.fire_event_hooked = g_fe_hooked;
    return t;
}

sdk::CUserCmd* current_user_cmd() {
    return tl_current_cmd;
}

void set_sdk_ready(bool ready) {
    g_sdk_ready.store(ready, std::memory_order_release);
}

bool init_present() {
    if (g_present_hooked.load()) return true;
    if (!core::HookManager::init()) return false;
    core::CrashHandler::lock_exception_filter();

    if (void* present = resolve_present_address()) {
        core::HookManager::hook_address(present, reinterpret_cast<void*>(&hk_present),
                                        reinterpret_cast<void**>(&o_present));
        g_present_hooked.store(true);
    }

    if (HMODULE u32 = GetModuleHandleA("user32.dll")) {
        if (void* p_clip = reinterpret_cast<void*>(GetProcAddress(u32, "ClipCursor"))) {
            core::HookManager::hook_address(p_clip, reinterpret_cast<void*>(&hk_clip_cursor),
                                            reinterpret_cast<void**>(&o_clip_cursor));
        }
        if (void* p_set = reinterpret_cast<void*>(GetProcAddress(u32, "SetCursorPos"))) {
            core::HookManager::hook_address(p_set, reinterpret_cast<void*>(&hk_set_cursor_pos),
                                            reinterpret_cast<void**>(&o_set_cursor_pos));
        }
    }
    return g_present_hooked.load();
}

bool init_engine_hooks() {
    if (sdk::Patterns::FrameStageNotify) {
        g_fsn_hooked = core::HookManager::hook_address(
            reinterpret_cast<void*>(sdk::Patterns::FrameStageNotify),
            reinterpret_cast<void*>(&hk_frame_stage_notify),
            reinterpret_cast<void**>(&o_frame_stage_notify));
    }

    if (sdk::Patterns::CreateMove) {
        g_cm_hooked = core::HookManager::hook_address(
            reinterpret_cast<void*>(sdk::Patterns::CreateMove),
            reinterpret_cast<void*>(&hk_create_move),
            reinterpret_cast<void**>(&o_create_move));
    }

    if (sdk::Patterns::OverrideView) {
        g_ov_hooked = core::HookManager::hook_address(
            reinterpret_cast<void*>(sdk::Patterns::OverrideView),
            reinterpret_cast<void*>(&hk_override_view),
            reinterpret_cast<void**>(&o_override_view));
    }

    if (sdk::Patterns::CalcView) {
        g_cv_hooked = core::HookManager::hook_address(
            reinterpret_cast<void*>(sdk::Patterns::CalcView),
            reinterpret_cast<void*>(&hk_calc_view),
            reinterpret_cast<void**>(&o_calc_view));
    }

    if (sdk::Patterns::ClampViewmodel) {
        core::HookManager::hook_address(reinterpret_cast<void*>(sdk::Patterns::ClampViewmodel),
                                        reinterpret_cast<void*>(&hk_clamp_vm),
                                        reinterpret_cast<void**>(&o_clamp_vm));
    }

    if (sdk::Patterns::LevelInit) {
        core::HookManager::hook_address(reinterpret_cast<void*>(sdk::Patterns::LevelInit),
                                        reinterpret_cast<void*>(&hk_level_init),
                                        reinterpret_cast<void**>(&o_level_init));
    }

    if (sdk::Patterns::LevelShutdown) {
        core::HookManager::hook_address(reinterpret_cast<void*>(sdk::Patterns::LevelShutdown),
                                        reinterpret_cast<void*>(&hk_level_shutdown),
                                        reinterpret_cast<void**>(&o_level_shutdown));
    }

    bool fe1 = false;
    bool fe2 = false;
    if (sdk::Patterns::FireEvent) {
        fe1 = core::HookManager::hook_address(reinterpret_cast<void*>(sdk::Patterns::FireEvent),
                                              reinterpret_cast<void*>(&hk_fire_event),
                                              reinterpret_cast<void**>(&o_fire_event));
    }
    if (sdk::Patterns::FireEventClientSide) {
        fe2 = core::HookManager::hook_address(reinterpret_cast<void*>(sdk::Patterns::FireEventClientSide),
                                              reinterpret_cast<void*>(&hk_fire_event_client_side),
                                              reinterpret_cast<void**>(&o_fire_event_client));
    }
    g_fe_hooked = (fe1 || fe2);

    return true;
}

bool init() {
    if (!init_present()) return false;
    return init_engine_hooks();
}

void shutdown() {
    g_shutting_down.store(true, std::memory_order_release);
    ui::g_cfg.menu_open = false;

    // 1. Release cursor ownership on the window thread safely before unhooking WndProc
    if (g_hwnd && o_wndproc) {
        DWORD_PTR res = 0;
        SendMessageTimeoutW(g_hwnd, kCursorSyncMsg, 0, 0, SMTO_ABORTIFHUNG | SMTO_BLOCK, 150, &res);
        SetWindowLongPtrW(g_hwnd, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(o_wndproc));
        o_wndproc = nullptr;
    }

    // 2. Disable all MinHook detours first so no new callers enter hook bodies
    MH_DisableHook(MH_ALL_HOOKS);

    // 3. Wait until all in-flight hook invocations exit cleanly
    for (int i = 0; i < 100 && g_active_hooks.load(std::memory_order_acquire) > 0; ++i) {
        Sleep(5);
    }
    Sleep(50);

    {
        std::lock_guard<std::mutex> lock(g_cb_mutex);
        g_present_cbs.clear();
        g_create_move_pre_cbs.clear();
        g_create_move_post_cbs.clear();
        g_fsn_cbs.clear();
        g_override_view_cbs.clear();
        g_calc_view_cbs.clear();
    }

    if (g_imgui_init) {
        ImGui_ImplDX11_Shutdown();
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext();
        g_imgui_init = false;
    }
    if (g_rtv) { g_rtv->Release(); g_rtv = nullptr; }
    if (g_context) { g_context->Release(); g_context = nullptr; }
    if (g_device) { g_device->Release(); g_device = nullptr; }
    sdk::CSwapChainDX11::clear_live();

    sdk::Chat::clear_pending();
    cs2::internal::core::HookManager::shutdown();
}

} // namespace cs2::internal::hooks
