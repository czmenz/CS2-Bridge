#include "app/bridge_app.hpp"
#include "ui/resource.h"
#include "ui/shell.hpp"
#include "ui/theme.hpp"

#include "imgui.h"
#include "imgui_impl_dx11.h"
#include "imgui_impl_win32.h"

#include <Windows.h>
#include <windowsx.h>
#include <d3d11.h>
#include <dwmapi.h>

#include <atomic>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <thread>
#include <unordered_set>

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);

namespace {

ID3D11Device* g_pd3dDevice = nullptr;
ID3D11DeviceContext* g_pd3dDeviceContext = nullptr;
IDXGISwapChain* g_pSwapChain = nullptr;
bool g_SwapChainOccluded = false;
UINT g_ResizeWidth = 0;
UINT g_ResizeHeight = 0;
ID3D11RenderTargetView* g_mainRenderTargetView = nullptr;

constexpr int kTitleBarHeightPx = 44;
constexpr int kCloseBtnWidthPx = 48;
constexpr int kResizeGripPx = 6;

void CreateRenderTarget() {
    ID3D11Texture2D* pBackBuffer = nullptr;
    if (SUCCEEDED(g_pSwapChain->GetBuffer(0, IID_PPV_ARGS(&pBackBuffer))) && pBackBuffer) {
        g_pd3dDevice->CreateRenderTargetView(pBackBuffer, nullptr, &g_mainRenderTargetView);
        pBackBuffer->Release();
    }
}

void CleanupRenderTarget() {
    if (g_mainRenderTargetView) {
        g_mainRenderTargetView->Release();
        g_mainRenderTargetView = nullptr;
    }
}

bool CreateDeviceD3D(HWND hWnd) {
    DXGI_SWAP_CHAIN_DESC sd{};
    sd.BufferCount = 2;
    sd.BufferDesc.Width = 0;
    sd.BufferDesc.Height = 0;
    sd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    sd.BufferDesc.RefreshRate.Numerator = 60;
    sd.BufferDesc.RefreshRate.Denominator = 1;
    sd.Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH;
    sd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    sd.OutputWindow = hWnd;
    sd.SampleDesc.Count = 1;
    sd.SampleDesc.Quality = 0;
    sd.Windowed = TRUE;
    sd.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;

    UINT createDeviceFlags = 0;
    D3D_FEATURE_LEVEL featureLevel{};
    const D3D_FEATURE_LEVEL featureLevelArray[2] = {D3D_FEATURE_LEVEL_11_0, D3D_FEATURE_LEVEL_10_0};
    HRESULT res = D3D11CreateDeviceAndSwapChain(
        nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, createDeviceFlags,
        featureLevelArray, 2, D3D11_SDK_VERSION, &sd,
        &g_pSwapChain, &g_pd3dDevice, &featureLevel, &g_pd3dDeviceContext);
    if (res == DXGI_ERROR_UNSUPPORTED) {
        res = D3D11CreateDeviceAndSwapChain(
            nullptr, D3D_DRIVER_TYPE_WARP, nullptr, createDeviceFlags,
            featureLevelArray, 2, D3D11_SDK_VERSION, &sd,
            &g_pSwapChain, &g_pd3dDevice, &featureLevel, &g_pd3dDeviceContext);
    }
    if (FAILED(res)) return false;

    CreateRenderTarget();
    return true;
}

void CleanupDeviceD3D() {
    CleanupRenderTarget();
    if (g_pSwapChain) { g_pSwapChain->Release(); g_pSwapChain = nullptr; }
    if (g_pd3dDeviceContext) { g_pd3dDeviceContext->Release(); g_pd3dDeviceContext = nullptr; }
    if (g_pd3dDevice) { g_pd3dDevice->Release(); g_pd3dDevice = nullptr; }
}

void apply_dwm_chrome(HWND hwnd) {
    // Windows 11 native rounded corners (DWMWA_WINDOW_CORNER_PREFERENCE = 33, DWMWCP_ROUND = 2)
    DWORD corner_pref = 2;
    DwmSetWindowAttribute(hwnd, 33, &corner_pref, sizeof(corner_pref));

    // Hairline border color #1f1f26 (BGR COLORREF = 0x00261F1F) matching Documentation theme
    COLORREF border_col = RGB(0x1F, 0x1F, 0x26);
    DwmSetWindowAttribute(hwnd, 34, &border_col, sizeof(border_col));
}

LRESULT WINAPI WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam)) return true;

    switch (msg) {
    case WM_NCACTIVATE:
        return TRUE;
    case WM_NCPAINT:
        return 0;
    case WM_NCCALCSIZE:
        if (wParam == TRUE) {
            // Zero out non-client area so OS titlebar/frame never draws.
            if (IsZoomed(hWnd)) {
                auto* params = reinterpret_cast<NCCALCSIZE_PARAMS*>(lParam);
                HMONITOR mon = MonitorFromWindow(hWnd, MONITOR_DEFAULTTONEAREST);
                MONITORINFO mi{sizeof(mi)};
                if (GetMonitorInfoW(mon, &mi)) {
                    params->rgrc[0] = mi.rcWork;
                }
            }
            return 0;
        }
        break;
    case WM_NCHITTEST: {
        POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
        ScreenToClient(hWnd, &pt);
        RECT rc{};
        GetClientRect(hWnd, &rc);
        int w = rc.right - rc.left;

        if (pt.y >= 0 && pt.y < kTitleBarHeightPx && pt.x < w - kCloseBtnWidthPx) {
            return HTCAPTION;
        }
        return HTCLIENT;
    }
    case WM_SIZE:
        if (wParam == SIZE_MINIMIZED) return 0;
        g_ResizeWidth = LOWORD(lParam);
        g_ResizeHeight = HIWORD(lParam);
        return 0;
    case WM_SYSCOMMAND:
        if ((wParam & 0xfff0) == SC_KEYMENU) return 0;
        break;
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcW(hWnd, msg, wParam, lParam);
}

int run_cli_mode() {
    HANDLE h_out = GetStdHandle(STD_OUTPUT_HANDLE);
    if (!h_out || h_out == INVALID_HANDLE_VALUE || GetFileType(h_out) == FILE_TYPE_UNKNOWN) {
        if (AttachConsole(ATTACH_PARENT_PROCESS)) {
            FILE* fp = nullptr;
            freopen_s(&fp, "CONOUT$", "w", stdout);
            freopen_s(&fp, "CONOUT$", "w", stderr);
        }
    }

    cs2::app::BridgeApp app;
    auto snap = app.run_sync_scan();

    std::printf("=== CS2-Bridge Dashboard CLI Self-Test ===\n");
    std::printf("Status: %s\n", snap.status_text.c_str());
    std::printf("Modules loaded: %zu\n", snap.all_modules.size());
    for (const auto& km : snap.key_modules) {
        std::printf("  %-22s %s base=0x%llX size=0x%X sections=%zu\n",
                    km.name.c_str(),
                    km.loaded ? "LOADED " : "MISSING",
                    static_cast<unsigned long long>(km.base),
                    km.size,
                    km.section_count);
    }

    std::printf("\ninputsystem.dll Dynamic Globals (%zu):\n", snap.inputsystem.globals.size());
    for (const auto& g : snap.inputsystem.globals) {
        std::printf("  %-38s %s rva=0x%X (%s)\n",
                    g.name.c_str(),
                    g.found ? "FOUND" : "MISS ",
                    g.rva,
                    g.preview.c_str());
    }

    std::printf("\ninputsystem.dll Interfaces (%zu):\n", snap.inputsystem.interfaces.size());
    for (const auto& iface : snap.inputsystem.interfaces) {
        std::printf("  %-32s rva=0x%X ptr=0x%llX\n",
                    iface.name.c_str(),
                    iface.rva,
                    static_cast<unsigned long long>(iface.instance_ptr));
    }
    std::printf("  Live CInputSystem: vt_valid=%s vt_rva=0x%X hwnd=0x%llX matched=%s title=%s\n",
                snap.input_telemetry.vtable_valid ? "YES" : "NO",
                snap.input_telemetry.vtable_rva,
                static_cast<unsigned long long>(snap.input_telemetry.attached_hwnd),
                snap.input_telemetry.hwnd_matched ? "YES" : "NO",
                snap.input_telemetry.window_title.c_str());

    std::printf("\nmatchmaking.dll Dynamic Globals (%zu):\n", snap.matchmaking.globals.size());
    for (const auto& g : snap.matchmaking.globals) {
        std::printf("  %-38s %s rva=0x%X (%s)\n",
                    g.name.c_str(),
                    g.found ? "FOUND" : "MISS ",
                    g.rva,
                    g.preview.c_str());
    }
    std::printf("\nmatchmaking.dll Interfaces (%zu):\n", snap.matchmaking.interfaces.size());
    for (const auto& iface : snap.matchmaking.interfaces) {
        std::printf("  %-32s rva=0x%X ptr=0x%llX\n",
                    iface.name.c_str(),
                    iface.rva,
                    static_cast<unsigned long long>(iface.instance_ptr));
    }

    std::printf("\nsoundsystem.dll Dynamic Globals (%zu):\n", snap.soundsystem.globals.size());
    for (const auto& g : snap.soundsystem.globals) {
        std::printf("  %-38s %s rva=0x%X (%s)\n",
                    g.name.c_str(),
                    g.found ? "FOUND" : "MISS ",
                    g.rva,
                    g.preview.c_str());
    }
    std::printf("\nsoundsystem.dll Interfaces (%zu):\n", snap.soundsystem.interfaces.size());
    for (const auto& iface : snap.soundsystem.interfaces) {
        std::printf("  %-32s rva=0x%X ptr=0x%llX\n",
                    iface.name.c_str(),
                    iface.rva,
                    static_cast<unsigned long long>(iface.instance_ptr));
    }

    std::printf("\nengine2.dll Dynamic Globals (%zu):\n", snap.engine2.globals.size());
    for (const auto& g : snap.engine2.globals) {
        std::printf("  %-38s %s rva=0x%X (%s)\n",
                    g.name.c_str(),
                    g.found ? "FOUND" : "MISS ",
                    g.rva,
                    g.preview.c_str());
    }
    std::printf("\nengine2.dll Interfaces (%zu):\n", snap.engine2.interfaces.size());
    for (const auto& iface : snap.engine2.interfaces) {
        std::printf("  %-36s rva=0x%X ptr=0x%llX\n",
                    iface.name.c_str(),
                    iface.rva,
                    static_cast<unsigned long long>(iface.instance_ptr));
    }

    auto print_mod = [](const char* mod_name, const auto& r) {
        std::printf("\n%s Dynamic Globals (%zu):\n", mod_name, r.globals.size());
        for (const auto& g : r.globals) {
            std::printf("  %-38s %s rva=0x%X (%s)\n",
                        g.name.c_str(), g.found ? "FOUND" : "MISS ", g.rva, g.preview.c_str());
        }
    };
    print_mod("schemasystem.dll", snap.schemasystem);
    print_mod("networksystem.dll", snap.networksystem);
    print_mod("resourcesystem.dll", snap.resourcesystem);
    print_mod("vphysics2.dll", snap.vphysics2);
    print_mod("tier0.dll", snap.tier0);
    std::printf("  tier0.dll ConVars dumped: %zu\n", snap.tier0.convars.size());
    print_mod("panorama.dll", snap.panorama);
    print_mod("rendersystemdx11.dll", snap.rendersystemdx11);
    print_mod("materialsystem2.dll", snap.materialsystem2);
    print_mod("scenesystem.dll", snap.scenesystem);
    print_mod("worldrenderer.dll", snap.worldrenderer);
    print_mod("animationsystem.dll", snap.animationsystem);
    print_mod("particles.dll", snap.particles);
    print_mod("localize.dll", snap.localize);

    std::printf("\nAuto-Generated Signatures (%zu):\n", snap.signatures.size());
    for (const auto& s : snap.signatures) {
        std::printf("  %-22s [%s] matches=%d rva=0x%X | %s\n",
                    s.name.c_str(), s.module_name.c_str(), s.match_count, s.target_rva,
                    s.found ? s.ida_pattern.c_str() : "-");
    }

    std::printf("\nclient.dll Dynamic Globals (%zu):\n", snap.client.globals.size());
    for (const auto& g : snap.client.globals) {
        std::printf("  %-12s %-36s %s rva=0x%X (%s)\n",
                    g.ns.c_str(),
                    g.name.c_str(),
                    g.found ? "FOUND" : (g.contextual_wait ? "WAIT " : "MISS "),
                    g.rva,
                    g.preview.c_str());
    }

    std::printf("\nCViewSetup Struct Offsets (%zu):\n", snap.client.view_setup.size());
    for (const auto& v : snap.client.view_setup) {
        std::printf("  %-24s %s +0x%X (%s)\n",
                    v.name.c_str(),
                    v.found ? "FOUND" : "MISS ",
                    v.rva,
                    v.preview.c_str());
    }

    std::printf("\nclient.dll Buttons (%zu):\n", snap.client.buttons.size());
    for (const auto& b : snap.client.buttons) {
        std::printf("  %-16s %s rva=0x%X state=%u\n",
                    b.name.c_str(),
                    b.found ? "FOUND" : "MISS ",
                    b.rva,
                    b.state);
    }

    std::printf("\nclient.dll Interfaces (%zu):\n", snap.client.interfaces.size());
    for (const auto& iface : snap.client.interfaces) {
        std::printf("  %-32s rva=0x%X ptr=0x%llX\n",
                    iface.name.c_str(),
                    iface.rva,
                    static_cast<unsigned long long>(iface.instance_ptr));
    }

    std::printf("\nclient.dll Key Schema Offsets (classes=%zu):\n", snap.schema_class_names.size());
    for (const auto& f : snap.client.key_fields) {
        if (f.offset) {
            std::printf("  %s::%s = 0x%X\n", f.class_name.c_str(), f.field_name.c_str(), *f.offset);
        } else {
            std::printf("  %s::%s = N/A\n", f.class_name.c_str(), f.field_name.c_str());
        }
    }

    std::printf("\nLive Telemetry:\n");
    std::printf("  Controller: %s (0x%llX) Name=%s\n",
                snap.telemetry.controller_found ? "YES" : "NO",
                static_cast<unsigned long long>(snap.telemetry.controller_ptr),
                snap.telemetry.player_name.c_str());
    std::printf("  LocalPawn:  %s (0x%llX) HP=%d/%d Team=%u Life=%u Sens=%.3f\n",
                snap.telemetry.pawn_found ? "YES" : "NO",
                static_cast<unsigned long long>(snap.telemetry.pawn_ptr),
                snap.telemetry.health,
                snap.telemetry.max_health,
                snap.telemetry.team,
                snap.telemetry.life_state,
                snap.telemetry.sensitivity);
    std::printf("  GameRules:  %s Rounds=%d Warmup=%d Freeze=%d Bomb=%d\n",
                snap.telemetry.game_rules_found ? "YES" : "NO",
                snap.telemetry.total_rounds_played,
                snap.telemetry.warmup_period ? 1 : 0,
                snap.telemetry.freeze_period ? 1 : 0,
                snap.telemetry.bomb_planted ? 1 : 0);
    return snap.attached ? 0 : 1;
}

std::string sanitize_cpp_ident(const std::string& raw) {
    if (raw.empty()) return "";
    std::string out;
    out.reserve(raw.size() + 2);
    for (size_t i = 0; i < raw.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(raw[i]);
        if (std::isalnum(c) || c == '_') {
            out.push_back(static_cast<char>(c));
        } else {
            return "";
        }
    }
    if (std::isdigit(static_cast<unsigned char>(out[0]))) {
        out.insert(out.begin(), '_');
    }
    static const std::unordered_set<std::string> kKeywords = {
        "alignas", "alignof", "and", "and_eq", "asm", "auto", "bitand", "bitor",
        "bool", "break", "case", "catch", "char", "char8_t", "char16_t", "char32_t",
        "class", "compl", "concept", "const", "consteval", "constexpr", "constinit",
        "const_cast", "continue", "co_await", "co_return", "co_yield", "decltype",
        "default", "delete", "do", "double", "dynamic_cast", "else", "enum",
        "explicit", "export", "extern", "false", "float", "for", "friend", "goto",
        "if", "inline", "int", "long", "mutable", "namespace", "new", "noexcept",
        "not", "not_eq", "nullptr", "operator", "or", "or_eq", "private", "protected",
        "public", "register", "reinterpret_cast", "requires", "return", "short",
        "signed", "sizeof", "static", "static_assert", "static_cast", "struct",
        "switch", "template", "this", "thread_local", "throw", "true", "try",
        "typedef", "typeid", "typename", "union", "unsigned", "using", "virtual",
        "void", "volatile", "wchar_t", "while", "xor", "xor_eq", "NULL"
    };
    if (kKeywords.count(out)) {
        out.push_back('_');
    }
    return out;
}

int run_dump_sdk_mode(const std::wstring& cmd_line) {
    HANDLE h_out = GetStdHandle(STD_OUTPUT_HANDLE);
    if (!h_out || h_out == INVALID_HANDLE_VALUE || GetFileType(h_out) == FILE_TYPE_UNKNOWN) {
        if (AttachConsole(ATTACH_PARENT_PROCESS)) {
            FILE* fp = nullptr;
            freopen_s(&fp, "CONOUT$", "w", stdout);
            freopen_s(&fp, "CONOUT$", "w", stderr);
        }
    }

    std::filesystem::path out_dir = "InternalBase/src/sdk/offsets";
    if (const wchar_t* flag = std::wcsstr(cmd_line.c_str(), L"--dump-sdk")) {
        const wchar_t* p = flag + 10;
        while (*p == L' ' || *p == L'\t') ++p;
        if (*p) {
            std::wstring arg;
            if (*p == L'"') {
                ++p;
                while (*p && *p != L'"') arg.push_back(*p++);
            } else {
                while (*p && *p != L' ' && *p != L'\t') arg.push_back(*p++);
            }
            if (!arg.empty()) out_dir = arg;
        }
    }

    cs2::app::BridgeApp app;
    auto snap = app.run_sync_scan();
    if (!snap.attached || !snap.schema_ready) {
        std::printf("ERROR: CS2 not attached or SchemaSystem not ready (%s)\n", snap.status_text.c_str());
        return 1;
    }

    auto scopes = app.query_type_scopes();
    if (scopes.empty()) scopes.push_back("client.dll");

    std::filesystem::create_directories(out_dir / "db");

    auto dll_to_stem = [](const std::string& dll) {
        std::string s = dll;
        size_t pos = s.rfind(".dll");
        if (pos != std::string::npos && pos + 4 == s.size()) {
            s.resize(pos);
        }
        std::string clean;
        for (char c : s) {
            unsigned char uc = static_cast<unsigned char>(c);
            clean.push_back(std::isalnum(uc) ? static_cast<char>(std::tolower(uc)) : '_');
        }
        return clean.empty() ? std::string("module") : clean;
    };

    size_t total_scopes = 0;
    size_t total_classes = 0;
    size_t total_fields = 0;
    std::vector<std::string> emitted_headers;

    for (const auto& scope : scopes) {
        std::string stem = dll_to_stem(scope);
        std::string ns_name = stem;
        auto classes = app.query_scope_classes(scope);

        std::ofstream h_db(out_dir / "db" / (stem + ".hpp"), std::ios::trunc);
        if (!h_db) continue;

        size_t sc_classes = 0;
        size_t sc_fields = 0;
        std::unordered_set<std::string> seen_classes;
        std::vector<std::string> bind_class_ids;

        h_db << "#pragma once\n\n"
             << "#include <cstddef>\n"
             << "#include <cstdint>\n\n"
             << "// Module: " << scope << " (" << classes.size() << " schema classes from live schemasystem.dll)\n"
             << "// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.\n"
             << "namespace cs2::internal::sdk::Offsets::" << ns_name << " {\n\n";

        if (stem == "client") {
            h_db << "// Non-schema renderer CViewSetup struct (decoded dynamically from OverrideView + CalcView)\n"
                 << "namespace CViewSetup {\n"
                 << "    inline std::ptrdiff_t m_flFov = 0;          // float32\n"
                 << "    inline std::ptrdiff_t m_flViewmodelFov = 0; // float32\n"
                 << "    inline std::ptrdiff_t m_vecOrigin = 0;      // Vec3\n"
                 << "    inline std::ptrdiff_t m_angViewAngles = 0;  // QAngle\n"
                 << "    inline std::ptrdiff_t m_flAspectRatio = 0;  // float32\n"
                 << "    inline std::ptrdiff_t m_nAspectFlags = 0;   // uint8 (bit 0x02 custom aspect flag)\n"
                 << "    inline std::ptrdiff_t m_flNearZ = 0;        // float32\n"
                 << "    inline std::ptrdiff_t m_flFarZ = 0;         // float32\n"
                 << "} // namespace CViewSetup\n\n";
        }

        std::string bind_body;
        bind_body.reserve(classes.size() * 64);

        for (const auto& cls : classes) {
            std::string cls_id = sanitize_cpp_ident(cls.name);
            if (cls_id.empty() || cls_id == "CViewSetup" || cls_id == "detail" || !seen_classes.insert(cls_id).second) continue;
            if (cls.fields.empty()) continue;

            std::unordered_set<std::string> seen_fields;
            std::vector<const cs2::schema::SchemaField*> valid_fields;
            std::vector<std::string> valid_ids;
            for (const auto& f : cls.fields) {
                std::string fld_id = sanitize_cpp_ident(f.name);
                if (fld_id.empty() || fld_id == cls_id || fld_id == "bind" || !seen_fields.insert(fld_id).second) continue;
                valid_fields.push_back(&f);
                valid_ids.push_back(std::move(fld_id));
            }
            if (valid_fields.empty()) continue;

            ++sc_classes;
            bind_class_ids.push_back(cls_id);
            h_db << "namespace " << cls_id << " {\n";
            bind_body += "    // " + cls_id + "\n";

            for (size_t i = 0; i < valid_fields.size(); ++i) {
                const auto* f = valid_fields[i];
                const auto& fld_id = valid_ids[i];
                std::string comment = f->type_name.empty() ? "" : (" // " + f->type_name);
                h_db << "    inline std::ptrdiff_t " << fld_id << " = 0;" << comment << "\n";
                bind_body += "    " + cls_id + "::" + fld_id
                    + " = static_cast<std::ptrdiff_t>(resolve(\"" + scope + "\", \"" + cls.name + "\", \"" + f->name + "\"));\n";
                ++sc_fields;
            }
            h_db << "} // namespace " << cls_id << "\n\n";
        }

        h_db << "namespace detail {\n"
             << "using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);\n"
             << "inline void bind_all(SchemaResolveFn resolve) {\n"
             << bind_body
             << "}\n} // namespace detail\n\n"
             << "} // namespace cs2::internal::sdk::Offsets::" << ns_name << "\n";

        if (sc_classes == 0 && stem != "client") {
            h_db.close();
            std::filesystem::remove(out_dir / "db" / (stem + ".hpp"));
            continue;
        }

        ++total_scopes;
        total_classes += sc_classes;
        total_fields += sc_fields;
        emitted_headers.push_back(stem);
        std::printf("  scope %-24s -> db/%s.hpp (classes=%zu fields=%zu)\n",
                    scope.c_str(), stem.c_str(), sc_classes, sc_fields);
    }

    std::printf("SDK_DUMP_OK scopes=%zu classes=%zu fields=%zu dir=%s\n",
                total_scopes, total_classes, total_fields, out_dir.string().c_str());
    return 0;
}

} // namespace

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE, PWSTR lpCmdLine, int) {
    if (lpCmdLine && std::wcsstr(lpCmdLine, L"--dump-sdk") != nullptr) {
        return run_dump_sdk_mode(lpCmdLine);
    }
    if (lpCmdLine && std::wcsstr(lpCmdLine, L"--cli") != nullptr) {
        return run_cli_mode();
    }

    HICON app_icon_big = static_cast<HICON>(LoadImageW(
        hInstance, MAKEINTRESOURCEW(IDI_APP_ICON), IMAGE_ICON, 64, 64, LR_DEFAULTCOLOR));
    HICON app_icon_small = static_cast<HICON>(LoadImageW(
        hInstance, MAKEINTRESOURCEW(IDI_APP_ICON), IMAGE_ICON, 16, 16, LR_DEFAULTCOLOR));

    WNDCLASSEXW wc{
        sizeof(wc),
        CS_CLASSDC,
        WndProc,
        0L,
        0L,
        hInstance,
        app_icon_big,
        LoadCursorW(nullptr, IDC_ARROW),
        nullptr,
        nullptr,
        L"CS2BridgeDashboardWnd",
        app_icon_small,
    };
    RegisterClassExW(&wc);

    int screen_w = GetSystemMetrics(SM_CXSCREEN);
    int screen_h = GetSystemMetrics(SM_CYSCREEN);
    int win_w = 1220;
    int win_h = 780;
    RECT saved_rect{
        (screen_w - win_w) / 2,
        (screen_h - win_h) / 2,
        (screen_w + win_w) / 2,
        (screen_h + win_h) / 2,
    };

    HWND hwnd = CreateWindowExW(
        WS_EX_APPWINDOW,
        wc.lpszClassName,
        L"CS2 Bridge - Dashboard",
        WS_POPUP | WS_MINIMIZEBOX,
        saved_rect.left,
        saved_rect.top,
        win_w,
        win_h,
        nullptr,
        nullptr,
        wc.hInstance,
        nullptr);

    if (app_icon_big) SendMessageW(hwnd, WM_SETICON, ICON_BIG, reinterpret_cast<LPARAM>(app_icon_big));
    if (app_icon_small) SendMessageW(hwnd, WM_SETICON, ICON_SMALL, reinterpret_cast<LPARAM>(app_icon_small));
    apply_dwm_chrome(hwnd);

    if (!CreateDeviceD3D(hwnd)) {
        CleanupDeviceD3D();
        UnregisterClassW(wc.lpszClassName, wc.hInstance);
        return 1;
    }

    ShowWindow(hwnd, SW_SHOWDEFAULT);
    UpdateWindow(hwnd);

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = nullptr;
    cs2::ui::init_theme_and_fonts();

    ImGui_ImplWin32_Init(hwnd);
    ImGui_ImplDX11_Init(g_pd3dDevice, g_pd3dDeviceContext);

    cs2::app::BridgeApp app;
    std::atomic<bool> running{true};
    std::thread worker([&]() {
        while (running.load()) {
            app.tick_and_poll();
            Sleep(16);
        }
    });

    cs2::ui::DashboardUiState ui_state;
    bool done = false;
    while (!done && !ui_state.should_exit) {
        MSG msg{};
        while (PeekMessageW(&msg, nullptr, 0U, 0U, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
            if (msg.message == WM_QUIT) done = true;
        }
        if (done) break;

        if (g_SwapChainOccluded && g_pSwapChain->Present(0, DXGI_PRESENT_TEST) == DXGI_STATUS_OCCLUDED) {
            Sleep(10);
            continue;
        }
        g_SwapChainOccluded = false;

        if (g_ResizeWidth != 0 && g_ResizeHeight != 0) {
            CleanupRenderTarget();
            g_pSwapChain->ResizeBuffers(0, g_ResizeWidth, g_ResizeHeight, DXGI_FORMAT_UNKNOWN, 0);
            g_ResizeWidth = 0;
            g_ResizeHeight = 0;
            CreateRenderTarget();
        }

        ImGui_ImplDX11_NewFrame();
        ImGui_ImplWin32_NewFrame();
        ImGui::NewFrame();

        auto snap = app.get_snapshot();
        cs2::ui::render_dashboard_shell(app, snap, ui_state);

        if (ui_state.should_exit) {
            ShowWindow(hwnd, SW_HIDE);
            ImGui::EndFrame();
            done = true;
            break;
        }

        ImGui::Render();
        const float clear_col[4] = {0.0314f, 0.0314f, 0.0392f, 1.0f};  // #08080a
        g_pd3dDeviceContext->OMSetRenderTargets(1, &g_mainRenderTargetView, nullptr);
        g_pd3dDeviceContext->ClearRenderTargetView(g_mainRenderTargetView, clear_col);
        ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());

        HRESULT hr = g_pSwapChain->Present(1, 0);
        g_SwapChainOccluded = (hr == DXGI_STATUS_OCCLUDED);
    }

    ShowWindow(hwnd, SW_HIDE);
    running.store(false);
    if (worker.joinable()) worker.join();

    ImGui_ImplDX11_Shutdown();
    ImGui_ImplWin32_Shutdown();
    ImGui::DestroyContext();

    CleanupDeviceD3D();
    DestroyWindow(hwnd);
    UnregisterClassW(wc.lpszClassName, wc.hInstance);
    return 0;
}
