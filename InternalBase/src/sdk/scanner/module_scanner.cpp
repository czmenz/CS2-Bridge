#include "sdk/scanner/module_scanner.hpp"
#include "sdk/interfaces/interfaces.hpp"
#include "sdk/offsets/offsets.hpp"
#include "sdk/patterns/patterns.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <cstring>

namespace cs2::internal::sdk {

namespace {

std::vector<InternalModuleStatus>& mod_list() {
    static std::vector<InternalModuleStatus> v;
    return v;
}

std::vector<InternalPatternStatus>& pat_list() {
    static std::vector<InternalPatternStatus> v;
    return v;
}

struct InterfaceRegNode {
    void* (*create_fn)();
    const char* name;
    InterfaceRegNode* next;
};

std::vector<std::string> enum_interfaces_inproc(uintptr_t mod_base) {
    std::vector<std::string> out;
    if (!mod_base) return out;
    auto ci = reinterpret_cast<uintptr_t>(
        GetProcAddress(reinterpret_cast<HMODULE>(mod_base), "CreateInterface"));
    if (!ci) return out;

    const uint8_t* b = reinterpret_cast<const uint8_t*>(ci);
    for (size_t off = 0; off < 48; ++off) {
        if ((b[off] == 0x48 || b[off] == 0x4C) && b[off + 1] == 0x8B && (b[off + 2] & 0xC7) == 0x05) {
            int32_t disp = 0;
            std::memcpy(&disp, b + off + 3, sizeof(disp));
            uintptr_t head_ptr = ci + off + 7 + disp;
            if (IsBadReadPtr(reinterpret_cast<const void*>(head_ptr), 8)) break;
            auto* cur = *reinterpret_cast<InterfaceRegNode* const*>(head_ptr);
            int guard = 0;
            while (cur && guard++ < 128 && !IsBadReadPtr(cur, sizeof(InterfaceRegNode))) {
                if (cur->name && !IsBadReadPtr(cur->name, 4)) {
                    out.emplace_back(cur->name);
                }
                cur = cur->next;
            }
            break;
        }
    }
    return out;
}

} // namespace

void ModuleScanner::scan_all() {
    mod_list().clear();
    pat_list().clear();

    static constexpr const char* kCoreDlls[] = {
        "client.dll", "engine2.dll", "schemasystem.dll", "inputsystem.dll",
        "matchmaking.dll", "soundsystem.dll", "tier0.dll", "networksystem.dll",
        "resourcesystem.dll", "vphysics2.dll", "panorama.dll", "rendersystemdx11.dll",
        "materialsystem2.dll", "scenesystem.dll", "worldrenderer.dll",
        "animationsystem.dll", "particles.dll", "localize.dll"
    };

    for (const char* nm : kCoreDlls) {
        InternalModuleStatus st;
        st.name = nm;
        if (auto mr = core::get_module_range(nm)) {
            st.loaded = true;
            st.base = mr->base;
            st.size = mr->size;
            st.interfaces = enum_interfaces_inproc(mr->base);
        }
        mod_list().push_back(std::move(st));
    }

    for (const auto& pe : Patterns::entries()) {
        InternalPatternStatus ps;
        ps.name = pe.name;
        ps.module = pe.module;
        ps.source = pe.source;
        ps.error_reason = pe.error_reason;
        ps.address = pe.address;
        ps.rva = pe.rva;
        ps.found = pe.ok;
        pat_list().push_back(std::move(ps));
    }

    auto add_resolved = [](const char* name, const char* mod, const char* src, uintptr_t addr) {
        InternalPatternStatus ps;
        ps.name = name;
        ps.module = mod;
        ps.source = src;
        if (addr) {
            ps.found = true;
            ps.address = addr;
            if (auto mr = core::get_module_range(mod)) {
                if (addr >= mr->base && addr < mr->base + mr->size) {
                    ps.rva = static_cast<uint32_t>(addr - mr->base);
                }
            }
        } else {
            ps.error_reason = "Dynamic resolver returned null";
        }
        pat_list().push_back(std::move(ps));
    };

    add_resolved("client_dll::dwEntityList",        "client.dll",      "RTTI (.?AVCGameEntitySystem@@)",   Offsets::client_dll::dwEntityList);
    add_resolved("client_dll::dwCSGOInput",         "client.dll",      "RTTI (.?AVCCSGOInput@@)",          Offsets::client_dll::dwCSGOInput);
    add_resolved("client_dll::dwGlobalVars",        "client.dll",      "Structural scan (0x3C800000)",     Offsets::client_dll::dwGlobalVars);
    add_resolved("client_dll::dwGameRules",         "client.dll",      "RTTI (.?AVC_CSGameRules@@)",       Offsets::client_dll::dwGameRules);
    add_resolved("client_dll::dwGlowManager",       "client.dll",      "RTTI (.?AVCGlowManager@@)",        Offsets::client_dll::dwGlowManager);
    add_resolved("buttons::jump",                   "client.dll",      "KeyButton_t (.data 'jump')",       Offsets::buttons::jump);
    add_resolved("buttons::attack",                 "client.dll",      "KeyButton_t (.data 'attack')",     Offsets::buttons::attack);
    add_resolved("tier0_dll::dwSensitivity",        "tier0.dll",       "ConVar ('sensitivity')",           Offsets::tier0_dll::dwSensitivity);
    add_resolved("engine2_dll::dwNetworkGameClient","engine2.dll",     "RTTI (.?AVCNetworkGameClient@@)",  Offsets::engine2_dll::dwNetworkGameClient);
    add_resolved("inputsystem_dll::dwInputSystem",  "inputsystem.dll", "CreateInterface",                  Offsets::inputsystem_dll::dwInputSystem);
    add_resolved("soundsystem_dll::dwSoundSystem",  "soundsystem.dll", "CreateInterface",                  Offsets::soundsystem_dll::dwSoundSystem);
    add_resolved("matchmaking_dll::dwGameTypes",    "matchmaking.dll", "CreateInterface",                  Offsets::matchmaking_dll::dwGameTypes);
    add_resolved("schemasystem_dll::dwSchemaSystem","schemasystem.dll","CreateInterface",                  Offsets::schemasystem_dll::dwSchemaSystem);
    add_resolved("CViewSetup::m_flFov",             "client.dll",      "OverrideView disassembly",         Offsets::CViewSetup::m_flFov);
    add_resolved("CViewSetup::m_flViewmodelFov",    "client.dll",      "CalcView lea disassembly",         Offsets::CViewSetup::m_flViewmodelFov);
    add_resolved("CViewSetup::m_vecOrigin",         "client.dll",      "OverrideView disassembly",         Offsets::CViewSetup::m_vecOrigin);
    add_resolved("CViewSetup::m_angViewAngles",     "client.dll",      "OverrideView disassembly",         Offsets::CViewSetup::m_angViewAngles);
    add_resolved("CViewSetup::m_flAspectRatio",     "client.dll",      "CalcView disassembly",             Offsets::CViewSetup::m_flAspectRatio);
    add_resolved("CViewSetup::m_nAspectFlags",      "client.dll",      "CalcView test bit 2 scan",         Offsets::CViewSetup::m_nAspectFlags);
}

const std::vector<InternalModuleStatus>& ModuleScanner::modules() {
    return mod_list();
}

const std::vector<InternalPatternStatus>& ModuleScanner::patterns() {
    return pat_list();
}

size_t ModuleScanner::loaded_count() {
    size_t c = 0;
    for (const auto& m : mod_list()) {
        if (m.loaded) ++c;
    }
    return c;
}

} // namespace cs2::internal::sdk

