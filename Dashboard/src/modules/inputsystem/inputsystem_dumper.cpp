#include "modules/inputsystem/inputsystem_dumper.hpp"

#include <Windows.h>

#include <cstdio>

namespace cs2::modules::inputsystem {

namespace {

// Upper scan bound for probing direct CInputSystem fields for an attached HWND holder pointer.
constexpr size_t kInputSystemProbeBytes = 0x80;

struct ProcessWindowSearch {
    DWORD pid = 0;
    HWND hwnd = nullptr;
};

BOOL CALLBACK enum_windows_for_pid(HWND hwnd, LPARAM lparam) {
    auto* ctx = reinterpret_cast<ProcessWindowSearch*>(lparam);
    DWORD win_pid = 0;
    GetWindowThreadProcessId(hwnd, &win_pid);
    if (win_pid == ctx->pid && IsWindowVisible(hwnd) && GetWindowTextLengthW(hwnd) > 0) {
        ctx->hwnd = hwnd;
        return FALSE;
    }
    return TRUE;
}

HWND find_process_main_window(DWORD pid) {
    ProcessWindowSearch ctx{pid, nullptr};
    EnumWindows(enum_windows_for_pid, reinterpret_cast<LPARAM>(&ctx));
    return ctx.hwnd;
}

std::string read_hwnd_title(HWND hwnd) {
    if (!hwnd || !IsWindow(hwnd)) return {};
    wchar_t wbuf[256]{};
    int len = GetWindowTextW(hwnd, wbuf, static_cast<int>(std::size(wbuf)));
    if (len <= 0) return {};
    int utf8_len = WideCharToMultiByte(CP_UTF8, 0, wbuf, len, nullptr, 0, nullptr, nullptr);
    if (utf8_len <= 0) return {};
    std::string out(static_cast<size_t>(utf8_len), '\0');
    WideCharToMultiByte(CP_UTF8, 0, wbuf, len, out.data(), utf8_len, nullptr, nullptr);
    return out;
}

std::optional<uint32_t> resolve_interface_by_prefix(
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const std::string& prefix) {
    for (const auto& iface : interfaces) {
        if (iface.name.rfind(prefix, 0) == 0 && iface.rva != 0) {
            return iface.rva;
        }
    }
    return std::nullopt;
}

std::optional<uint32_t> discover_hwnd_holder_offset(
    const cs2::core::ProcessReader& reader,
    uintptr_t input_system_ptr,
    uintptr_t expected_hwnd) {
    if (!input_system_ptr || !expected_hwnd) return std::nullopt;
    const auto& mem = reader.memory_map();
    for (uint32_t off = 0x8; off + sizeof(uintptr_t) <= kInputSystemProbeBytes; off += sizeof(uintptr_t)) {
        auto holder = reader.read<uintptr_t>(input_system_ptr + off);
        if (!holder || !*holder || !mem.is_readable(*holder, sizeof(uintptr_t))) continue;
        auto candidate_hwnd = reader.read<uintptr_t>(*holder);
        if (candidate_hwnd && *candidate_hwnd == expected_hwnd) {
            return off;
        }
    }
    return std::nullopt;
}

} // namespace

InputDiscoveryResult discover_inputsystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& input_mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    InputDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, input_mod);

    out.input_system_rva = resolve_interface_by_prefix(out.interfaces, "InputSystemVersion");
    std::string input_sys_method = "CreateInterface (InputSystemVersion)";
    if (!out.input_system_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, input_mod, ".?AVCInputSystem@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, input_mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.input_system_rva = rvas.front();
            input_sys_method = "MSVC RTTI (.?AVCInputSystem@@)";
        }
    }

    out.input_stack_system_rva = resolve_interface_by_prefix(out.interfaces, "InputStackSystemVersion");
    std::string stack_method = "CreateInterface (InputStackSystemVersion)";
    if (!out.input_stack_system_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, input_mod, ".?AVCInputStackSystem@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, input_mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.input_stack_system_rva = rvas.front();
            stack_method = "MSVC RTTI (.?AVCInputStackSystem@@)";
        }
    }

    uintptr_t input_ptr = out.input_system_rva ? (input_mod.base + *out.input_system_rva) : 0;
    uintptr_t stack_ptr = out.input_stack_system_rva ? (input_mod.base + *out.input_stack_system_rva) : 0;

    if (input_ptr) {
        if (auto vt = reader.read<uintptr_t>(input_ptr); vt && input_mod.contains(*vt)) {
            out.cinput_vtable_rva = static_cast<uint32_t>(*vt - input_mod.base);
        }
    }

    out.expected_hwnd = reinterpret_cast<uintptr_t>(find_process_main_window(reader.pid()));
    out.hwnd_holder_offset = discover_hwnd_holder_offset(reader, input_ptr, out.expected_hwnd);

    InputGlobalEntry g_input;
    g_input.name = "dwInputSystem";
    g_input.method = input_sys_method;
    if (out.input_system_rva) {
        g_input.found = true;
        g_input.rva = *out.input_system_rva;
        g_input.live_ptr = input_ptr;
        char buf[96]{};
        if (out.cinput_vtable_rva) {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                          static_cast<unsigned long long>(input_ptr), *out.cinput_vtable_rva);
        } else {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(input_ptr));
        }
        g_input.preview = buf;
    }
    out.globals.push_back(std::move(g_input));

    InputGlobalEntry g_stack;
    g_stack.name = "dwInputStackSystem";
    g_stack.method = stack_method;
    if (out.input_stack_system_rva) {
        g_stack.found = true;
        g_stack.rva = *out.input_stack_system_rva;
        g_stack.live_ptr = stack_ptr;
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(stack_ptr));
        g_stack.preview = buf;
    }
    out.globals.push_back(std::move(g_stack));

    return out;
}

InputTelemetry poll_inputsystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& input_mod,
    const InputDiscoveryResult& discovery) {
    InputTelemetry tel;

    if (discovery.input_system_rva) {
        tel.input_system_found = true;
        tel.input_system_ptr = input_mod.base + *discovery.input_system_rva;
        if (auto vt = reader.read<uintptr_t>(tel.input_system_ptr); vt && input_mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - input_mod.base);
        }
        if (discovery.hwnd_holder_offset) {
            if (auto holder = reader.read<uintptr_t>(tel.input_system_ptr + *discovery.hwnd_holder_offset);
                holder && *holder) {
                if (auto hwnd_val = reader.read<uintptr_t>(*holder)) {
                    tel.attached_hwnd = *hwnd_val;
                    tel.hwnd_matched = (discovery.expected_hwnd != 0 && *hwnd_val == discovery.expected_hwnd);
                    tel.window_title = read_hwnd_title(reinterpret_cast<HWND>(*hwnd_val));
                }
            }
        }
    }

    if (discovery.input_stack_system_rva) {
        tel.input_stack_found = true;
        tel.input_stack_ptr = input_mod.base + *discovery.input_stack_system_rva;
    }

    return tel;
}

} // namespace cs2::modules::inputsystem

