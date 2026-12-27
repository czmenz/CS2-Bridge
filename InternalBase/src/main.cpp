#include "hooks/hooks.hpp"
#include "core/crash_handler.hpp"
#include "features/combat/aimbot.hpp"
#include "features/visuals/esp.hpp"
#include "features/visuals/view.hpp"
#include "features/misc/misc.hpp"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include <Windows.h>
#include <cstdio>

namespace {

bool wait_for_dxgi(const HMODULE self) {
    (void)self;
    while (!GetModuleHandleA("dxgi.dll")) {
        if (GetAsyncKeyState(VK_DELETE) & 0x8000) return false;
        Sleep(100);
    }
    return true;
}

bool wait_for_core_modules(const HMODULE self) {
    (void)self;
    static constexpr const char* kWaitMods[] = {
        "client.dll",
        "engine2.dll",
        "schemasystem.dll",
        "inputsystem.dll",
        "tier0.dll",
    };

    for (size_t i = 0; i < sizeof(kWaitMods) / sizeof(kWaitMods[0]); ++i) {
        const char* mod = kWaitMods[i];
        char msg[128]{};
        std::snprintf(msg, sizeof(msg), "Waiting for %s...", mod);
        cs2::internal::ui::set_load_progress(0.05f + 0.02f * static_cast<float>(i), msg);
        while (!GetModuleHandleA(mod)) {
            if (GetAsyncKeyState(VK_DELETE) & 0x8000) return false;
            Sleep(50);
        }
    }
    cs2::internal::ui::add_load_log("Core CS2 modules loaded", true);
    return true;
}

template <typename Fn>
bool seh_call(Fn fn) {
    cs2::internal::core::CrashHandler::enter_safe_probe();
    __try {
        bool ok = fn();
        cs2::internal::core::CrashHandler::leave_safe_probe();
        return ok;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        cs2::internal::core::CrashHandler::leave_safe_probe();
        return false;
    }
}

void schema_progress_cb(float frac, const char* scope_name) {
    char buf[128]{};
    std::snprintf(buf, sizeof(buf), "Loading SchemaSystem: %s...", scope_name ? scope_name : "");
    cs2::internal::ui::set_load_progress(0.20f + frac * 0.45f, buf);
}

bool init_sdk_safe() {
    const ULONGLONG t_start = GetTickCount64();
    cs2::internal::ui::set_load_progress(0.16f, "Resolving engine interfaces (CreateInterface / RTTI)...");
    bool ifc_ok = false;
    for (int attempt = 0; attempt < 20; ++attempt) {
        if (GetAsyncKeyState(VK_DELETE) & 0x8000) return false;
        ifc_ok = seh_call([]() { return cs2::internal::sdk::Interfaces::init(); });
        if (ifc_ok && cs2::internal::sdk::Interfaces::csgo_input != nullptr) {
            break;
        }
        Sleep(50);
    }
    if (!ifc_ok || cs2::internal::sdk::Interfaces::csgo_input == nullptr) {
        cs2::internal::ui::add_load_log("Interfaces / CCSGOInput resolution failed", false);
        cs2::internal::ui::set_load_progress(0.18f, "Failed resolving interfaces", true, true);
        return false;
    }
    cs2::internal::ui::add_load_log("Interfaces & CCSGOInput resolved", true);

    cs2::internal::ui::set_load_progress(0.20f, "Scanning SchemaSystem TypeScopes...");
    const ULONGLONG t_schema = GetTickCount64();
    bool schema_ok = seh_call([]() { return cs2::internal::sdk::SchemaManager::init(&schema_progress_cb); });
    if (schema_ok) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "SchemaSystem: %zu scopes, %zu classes, %zu fields (%llu ms)",
                      cs2::internal::sdk::SchemaManager::scope_count(),
                      cs2::internal::sdk::SchemaManager::class_count(),
                      cs2::internal::sdk::SchemaManager::field_count(),
                      static_cast<unsigned long long>(GetTickCount64() - t_schema));
        cs2::internal::ui::add_load_log(buf, true);
    } else {
        cs2::internal::ui::add_load_log(cs2::internal::sdk::SchemaManager::last_error().empty()
            ? "SchemaSystem init failed (will retry in-match)"
            : cs2::internal::sdk::SchemaManager::last_error().c_str(), false);
    }

    cs2::internal::ui::set_load_progress(0.68f, "Indexing live tier0 ConVars...");
    const ULONGLONG t_cvar = GetTickCount64();
    bool cvar_ok = seh_call([]() { return cs2::internal::sdk::ConVar::init(); });
    {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "ConVars indexed (%zu live, %llu ms)",
                      cs2::internal::sdk::ConVar::count(),
                      static_cast<unsigned long long>(GetTickCount64() - t_cvar));
        cs2::internal::ui::add_load_log(buf, cvar_ok);
    }

    cs2::internal::ui::set_load_progress(0.75f, "Discovering client Input KeyButtons...");
    const ULONGLONG t_inp = GetTickCount64();
    seh_call([]() { cs2::internal::sdk::Input::init(); return true; });
    {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "KeyButtons discovered (%zu, %llu ms)",
                      cs2::internal::sdk::Input::ButtonCount(),
                      static_cast<unsigned long long>(GetTickCount64() - t_inp));
        cs2::internal::ui::add_load_log(buf, cs2::internal::sdk::Input::ButtonCount() > 0);
    }

    cs2::internal::ui::set_load_progress(0.82f, "Resolving dynamic signatures & XREFs...");
    const ULONGLONG t_pat = GetTickCount64();
    bool pat_ok = seh_call([]() { return cs2::internal::sdk::Patterns::init(); });
    {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "Dynamic signatures resolved (%llu ms)",
                      static_cast<unsigned long long>(GetTickCount64() - t_pat));
        cs2::internal::ui::add_load_log(buf, pat_ok);
    }

    cs2::internal::ui::set_load_progress(0.90f, "Binding module, CViewSetup & Schema offsets...");
    const ULONGLONG t_off = GetTickCount64();
    bool off_ok = seh_call([]() { return cs2::internal::sdk::Offsets::init(); });
    {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "Offsets & CViewSetup layout bound (%llu ms)",
                      static_cast<unsigned long long>(GetTickCount64() - t_off));
        cs2::internal::ui::add_load_log(buf, off_ok);
    }

    cs2::internal::ui::set_load_progress(0.93f, "Building HitboxDB, WeaponDB & DX11 SwapChain...");
    const ULONGLONG t_str = GetTickCount64();
    bool hb_ok = seh_call([]() { return cs2::internal::sdk::HitboxDB::init(); });
    bool wp_ok = seh_call([]() { return cs2::internal::sdk::WeaponDB::init(); });
    seh_call([]() { return cs2::internal::sdk::CSwapChainDX11::init(); });
    cs2::internal::sdk::Console::init();
    cs2::internal::sdk::Events::init();
    {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "Structs: %zu hitgroups, %zu weapons (%llu ms)",
                      cs2::internal::sdk::HitboxDB::hitgroup_count(),
                      cs2::internal::sdk::WeaponDB::weapon_count(),
                      static_cast<unsigned long long>(GetTickCount64() - t_str));
        cs2::internal::ui::add_load_log(buf, hb_ok || wp_ok);
    }

    cs2::internal::ui::set_load_progress(0.96f, "Auditing loaded CS2 modules...");
    seh_call([]() { cs2::internal::sdk::ModuleScanner::scan_all(); return true; });
    {
        const ULONGLONG elapsed_ms = GetTickCount64() - t_start;
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "SDK initialized in %llu ms (%zu modules)",
                      static_cast<unsigned long long>(elapsed_ms),
                      cs2::internal::sdk::ModuleScanner::loaded_count());
        cs2::internal::ui::add_load_log(buf, true);
    }
    return true;
}

DWORD WINAPI internal_main_thread(LPVOID module_param) {
    HMODULE self = static_cast<HMODULE>(module_param);
    cs2::internal::core::CrashHandler::install(self);
    CS2_CRASH_SCOPE("internal_main_thread");

    // 1. Hook DX11 Present immediately so Loading Progress Box appears right away on inject
    if (wait_for_dxgi(self)) {
        cs2::internal::ui::set_load_progress(0.03f, "Hooking DX11 Present overlay...");
        cs2::internal::hooks::init_present();
    }

    if (wait_for_core_modules(self) && init_sdk_safe()) {
        cs2::internal::ui::set_load_progress(0.98f, "Installing engine hooks & features...");
        cs2::internal::features::combat::init();
        cs2::internal::features::visuals::init_esp();
        cs2::internal::features::visuals::init_view();
        cs2::internal::features::misc::init();
        cs2::internal::hooks::init_engine_hooks();
        cs2::internal::hooks::set_sdk_ready(true);
        cs2::internal::ui::add_load_log("Engine hooks active (FSN / CreateMove / CalcView)", true);
        cs2::internal::ui::set_load_progress(1.00f, "Ready! Press INSERT to toggle menu.", true, false);
    }

    while (!(GetAsyncKeyState(VK_DELETE) & 0x8000)) {
        Sleep(100);
    }

    cs2::internal::sdk::Events::shutdown();
    cs2::internal::core::CrashHandler::uninstall();
    cs2::internal::hooks::shutdown();
    FreeLibraryAndExitThread(self, 0);
    return 0;
}

} // namespace

BOOL APIENTRY DllMain(HMODULE hModule, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(hModule);
        HANDLE th = CreateThread(nullptr, 0, internal_main_thread, hModule, 0, nullptr);
        if (th) CloseHandle(th);
    }
    return TRUE;
}
