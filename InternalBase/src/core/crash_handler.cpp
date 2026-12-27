#include "core/crash_handler.hpp"
#include "core/hook_manager.hpp"

#include <Psapi.h>
#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

namespace cs2::internal::core {

namespace {

uintptr_t g_self_base = 0;
uintptr_t g_self_end = 0;
PVOID g_veh_handle = nullptr;
PVOID g_vch_handle = nullptr;
LPTOP_LEVEL_EXCEPTION_FILTER g_prev_uef = nullptr;
using SetUnhandledFilterFn = LPTOP_LEVEL_EXCEPTION_FILTER(WINAPI*)(LPTOP_LEVEL_EXCEPTION_FILTER);
SetUnhandledFilterFn o_set_uef = nullptr;
std::atomic<bool> g_installed{false};
std::atomic<bool> g_crash_shown{false};
std::atomic<uint64_t> g_recovered_count{0};
std::atomic<ULONGLONG> g_last_log_write_ms{0};
std::mutex& recovered_mutex() {
    static std::mutex m;
    return m;
}
std::string& recovered_summary_store() {
    static std::string s;
    return s;
}
std::string& recovered_report_store() {
    static std::string s;
    return s;
}

constexpr size_t kMaxScopeDepth = 16;

struct ThreadBreadcrumbs {
    const char* scopes[kMaxScopeDepth]{};
    char details[kMaxScopeDepth][96]{};
    size_t depth = 0;
    int safe_probe_depth = 0;
    int guarded_depth = 0;
};

thread_local ThreadBreadcrumbs tl_bc{};

const char* exception_code_name(DWORD code) {
    switch (code) {
    case EXCEPTION_ACCESS_VIOLATION: return "EXCEPTION_ACCESS_VIOLATION";
    case EXCEPTION_IN_PAGE_ERROR: return "EXCEPTION_IN_PAGE_ERROR";
    case EXCEPTION_ILLEGAL_INSTRUCTION: return "EXCEPTION_ILLEGAL_INSTRUCTION";
    case EXCEPTION_PRIV_INSTRUCTION: return "EXCEPTION_PRIV_INSTRUCTION";
    case EXCEPTION_INT_DIVIDE_BY_ZERO: return "EXCEPTION_INT_DIVIDE_BY_ZERO";
    case EXCEPTION_INT_OVERFLOW: return "EXCEPTION_INT_OVERFLOW";
    case EXCEPTION_FLT_DIVIDE_BY_ZERO: return "EXCEPTION_FLT_DIVIDE_BY_ZERO";
    case EXCEPTION_FLT_INVALID_OPERATION: return "EXCEPTION_FLT_INVALID_OPERATION";
    case EXCEPTION_ARRAY_BOUNDS_EXCEEDED: return "EXCEPTION_ARRAY_BOUNDS_EXCEEDED";
    case EXCEPTION_STACK_OVERFLOW: return "EXCEPTION_STACK_OVERFLOW";
    case 0xC0000409: return "STATUS_STACK_BUFFER_OVERRUN";
    case 0xC0000374: return "STATUS_HEAP_CORRUPTION";
    default: return "UNKNOWN_FATAL_EXCEPTION";
    }
}

bool is_benign_exception(DWORD code) {
    switch (code) {
    case 0x406D1388: // MSVC SetThreadName
    case 0x40010006: // DBG_PRINTEXCEPTION_C
    case 0x4001000A: // DBG_PRINTEXCEPTION_WIDE_C
    case 0xE06D7363: // C++ EH exception
    case 0xE0434352: // CLR
    case 0x80000003: // Breakpoint
    case 0x80000004: // Single step
    case 0x40080201: // WinRT originate
    case 0x40080202: // WinRT transform
    case 0x8001010D: // RPC
        return true;
    default:
        return false;
    }
}

bool is_self_addr(uintptr_t addr) {
    return g_self_base && addr >= g_self_base && addr < g_self_end;
}

std::string resolve_addr_module(uintptr_t addr) {
    if (is_self_addr(addr)) {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "CS2Internal.dll+0x%llX",
                      static_cast<unsigned long long>(addr - g_self_base));
        return buf;
    }

    HMODULE hmod = nullptr;
    if (GetModuleHandleExA(
            GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
            reinterpret_cast<LPCSTR>(addr), &hmod) && hmod) {
        char path[MAX_PATH]{};
        if (GetModuleFileNameA(hmod, path, MAX_PATH) > 0) {
            const char* slash = std::strrchr(path, '\\');
            const char* base_name = slash ? (slash + 1) : path;
            uintptr_t mod_base = reinterpret_cast<uintptr_t>(hmod);
            char buf[200]{};
            std::snprintf(buf, sizeof(buf), "%s+0x%llX",
                          base_name,
                          static_cast<unsigned long long>(addr - mod_base));
            return buf;
        }
    }

    char buf[48]{};
    std::snprintf(buf, sizeof(buf), "0x%016llX", static_cast<unsigned long long>(addr));
    return buf;
}

bool is_in_os_bad_ptr_probe(uintptr_t addr) {
    HMODULE kb = GetModuleHandleW(L"kernelbase.dll");
    HMODULE ntd = GetModuleHandleW(L"ntdll.dll");
    auto check_fn_window = [&](HMODULE mod, const char* fn_name, size_t window) {
        if (!mod) return false;
        uintptr_t p = reinterpret_cast<uintptr_t>(GetProcAddress(mod, fn_name));
        return p && addr >= p && addr < p + window;
    };
    return check_fn_window(kb, "IsBadReadPtr", 0x180) ||
           check_fn_window(kb, "IsBadWritePtr", 0x180) ||
           check_fn_window(kb, "IsBadCodePtr", 0x180) ||
           check_fn_window(kb, "IsBadStringPtrA", 0x180) ||
           check_fn_window(kb, "IsBadStringPtrW", 0x180) ||
           check_fn_window(ntd, "RtlIsGenericTableEmpty", 0x80);
}

void write_crash_file(const std::string& report) {
    auto try_write = [&](const std::string& path) {
        HANDLE h = CreateFileA(path.c_str(), GENERIC_WRITE, FILE_SHARE_READ, nullptr,
                               CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (h != INVALID_HANDLE_VALUE) {
            DWORD written = 0;
            WriteFile(h, report.data(), static_cast<DWORD>(report.size()), &written, nullptr);
            CloseHandle(h);
        }
    };

    char temp_dir[MAX_PATH]{};
    if (GetTempPathA(MAX_PATH, temp_dir) > 0) {
        try_write(std::string(temp_dir) + "CS2Internal_crash.log");
    }

    if (g_self_base) {
        char mod_path[MAX_PATH]{};
        if (GetModuleFileNameA(reinterpret_cast<HMODULE>(g_self_base), mod_path, MAX_PATH) > 0) {
            if (char* slash = std::strrchr(mod_path, '\\')) {
                *(slash + 1) = '\0';
                try_write(std::string(mod_path) + "CS2Internal_crash.log");
            }
        }
    }
}

void copy_to_clipboard(const std::string& text) {
    if (OpenClipboard(nullptr)) {
        EmptyClipboard();
        HGLOBAL hg = GlobalAlloc(GMEM_MOVEABLE, text.size() + 1);
        if (hg) {
            if (void* p = GlobalLock(hg)) {
                std::memcpy(p, text.c_str(), text.size() + 1);
                GlobalUnlock(hg);
                SetClipboardData(CF_TEXT, hg);
            } else {
                GlobalFree(hg);
            }
        }
        CloseClipboard();
    }
}

std::string format_crash_report(EXCEPTION_POINTERS* ep, const char* stage_label) {
    const EXCEPTION_RECORD* er = ep->ExceptionRecord;
    const CONTEXT* ctx = ep->ContextRecord;
    const uintptr_t rip = ctx ? ctx->Rip : reinterpret_cast<uintptr_t>(er->ExceptionAddress);

    std::string out;
    out.reserve(4096);

    char line[512]{};
    std::snprintf(line, sizeof(line),
                  "CS2-Bridge InternalBase Fatal Crash Report (%s)\n"
                  "====================================================\n",
                  stage_label);
    out += line;

    std::snprintf(line, sizeof(line),
                  "Exception : %s (0x%08lX)\n"
                  "Location  : %s (RIP=0x%016llX)\n"
                  "Thread ID : %lu\n"
                  "Self Base : 0x%016llX .. 0x%016llX\n",
                  exception_code_name(er->ExceptionCode),
                  er->ExceptionCode,
                  resolve_addr_module(rip).c_str(),
                  static_cast<unsigned long long>(rip),
                  GetCurrentThreadId(),
                  static_cast<unsigned long long>(g_self_base),
                  static_cast<unsigned long long>(g_self_end));
    out += line;

    if ((er->ExceptionCode == EXCEPTION_ACCESS_VIOLATION || er->ExceptionCode == EXCEPTION_IN_PAGE_ERROR) &&
        er->NumberParameters >= 2) {
        const ULONG_PTR op = er->ExceptionInformation[0];
        const char* op_str = (op == 0) ? "READ" : (op == 1 ? "WRITE" : (op == 8 ? "EXECUTE (DEP)" : "ACCESS"));
        std::snprintf(line, sizeof(line),
                      "Fault Info: %s at address 0x%016llX\n",
                      op_str,
                      static_cast<unsigned long long>(er->ExceptionInformation[1]));
        out += line;
    }

    // Active Breadcrumb trace from this thread
    out += "\nActive Breadcrumbs:\n";
    if (tl_bc.depth == 0) {
        out += "  <none (engine thread / outside scoped hook)>\n";
    } else {
        for (size_t i = 0; i < tl_bc.depth && i < kMaxScopeDepth; ++i) {
            std::snprintf(line, sizeof(line), "  [%zu] %s%s%s\n",
                          i,
                          tl_bc.scopes[i] ? tl_bc.scopes[i] : "<null>",
                          tl_bc.details[i][0] ? " :: " : "",
                          tl_bc.details[i]);
            out += line;
        }
    }

    // Bytes at RIP (up to 16 bytes)
    if (rip > 0x10000) {
        MEMORY_BASIC_INFORMATION mbi{};
        if (VirtualQuery(reinterpret_cast<const void*>(rip), &mbi, sizeof(mbi)) &&
            mbi.State == MEM_COMMIT &&
            (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) == 0) {
            size_t avail = std::min<size_t>(16, (reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize) - rip);
            out += "\nBytes @ RIP: ";
            const auto* b = reinterpret_cast<const uint8_t*>(rip);
            for (size_t i = 0; i < avail; ++i) {
                std::snprintf(line, sizeof(line), "%02X ", b[i]);
                out += line;
            }
            out += "\n";
        }
    }

    // Register dump
    if (ctx) {
        out += "\nRegisters:\n";
        std::snprintf(line, sizeof(line),
                      "  RAX=0x%016llX  RBX=0x%016llX  RCX=0x%016llX  RDX=0x%016llX\n"
                      "  RSI=0x%016llX  RDI=0x%016llX  RBP=0x%016llX  RSP=0x%016llX\n"
                      "  R8 =0x%016llX  R9 =0x%016llX  R10=0x%016llX  R11=0x%016llX\n"
                      "  R12=0x%016llX  R13=0x%016llX  R14=0x%016llX  R15=0x%016llX\n",
                      static_cast<unsigned long long>(ctx->Rax),
                      static_cast<unsigned long long>(ctx->Rbx),
                      static_cast<unsigned long long>(ctx->Rcx),
                      static_cast<unsigned long long>(ctx->Rdx),
                      static_cast<unsigned long long>(ctx->Rsi),
                      static_cast<unsigned long long>(ctx->Rdi),
                      static_cast<unsigned long long>(ctx->Rbp),
                      static_cast<unsigned long long>(ctx->Rsp),
                      static_cast<unsigned long long>(ctx->R8),
                      static_cast<unsigned long long>(ctx->R9),
                      static_cast<unsigned long long>(ctx->R10),
                      static_cast<unsigned long long>(ctx->R11),
                      static_cast<unsigned long long>(ctx->R12),
                      static_cast<unsigned long long>(ctx->R13),
                      static_cast<unsigned long long>(ctx->R14),
                      static_cast<unsigned long long>(ctx->R15));
        out += line;
    }

    // Stack Backtrace
    void* frames[16]{};
    USHORT captured = RtlCaptureStackBackTrace(0, 16, frames, nullptr);
    out += "\nCall Stack:\n";
    for (USHORT i = 0; i < captured; ++i) {
        uintptr_t fa = reinterpret_cast<uintptr_t>(frames[i]);
        std::snprintf(line, sizeof(line), "  #%02u  %s\n",
                      i, resolve_addr_module(fa).c_str());
        out += line;
    }

    out += "\nLog saved to %TEMP%\\CS2Internal_crash.log and copied to clipboard.\n";
    return out;
}

void trigger_report_ui(EXCEPTION_POINTERS* ep, const char* stage_label) {
    if (g_crash_shown.exchange(true)) return;

    std::string report = format_crash_report(ep, stage_label);
    write_crash_file(report);
    copy_to_clipboard(report);

    // Ensure cursor is visible and unclipped before showing modal MessageBox
    ClipCursor(nullptr);
    for (int i = 0; i < 8 && ShowCursor(TRUE) < 0; ++i) {}

    std::wstring wreport;
    int wlen = MultiByteToWideChar(CP_UTF8, 0, report.c_str(), static_cast<int>(report.size()), nullptr, 0);
    if (wlen > 0) {
        wreport.resize(static_cast<size_t>(wlen));
        MultiByteToWideChar(CP_UTF8, 0, report.c_str(), static_cast<int>(report.size()), wreport.data(), wlen);
    }

    MessageBoxW(
        nullptr,
        wreport.empty() ? L"Fatal exception in CS2Internal.dll (see %TEMP%\\CS2Internal_crash.log)." : wreport.c_str(),
        L"CS2-Bridge Crash Handler",
        MB_OK | MB_ICONERROR | MB_SYSTEMMODAL | MB_SETFOREGROUND);
}

bool stack_touches_self() {
    void* frames[16]{};
    USHORT n = RtlCaptureStackBackTrace(0, 16, frames, nullptr);
    for (USHORT i = 0; i < n; ++i) {
        if (is_self_addr(reinterpret_cast<uintptr_t>(frames[i]))) {
            return true;
        }
    }
    return false;
}

void record_recovered_exception(EXCEPTION_POINTERS* ep) {
    const EXCEPTION_RECORD* er = ep->ExceptionRecord;
    const CONTEXT* ctx = ep->ContextRecord;
    const uintptr_t rip = ctx ? ctx->Rip : reinterpret_cast<uintptr_t>(er->ExceptionAddress);

    g_recovered_count.fetch_add(1, std::memory_order_relaxed);
    const std::string report = format_crash_report(ep, "Recovered SEH (Non-Fatal)");

    const char* top_scope = (tl_bc.depth > 0 && tl_bc.depth <= kMaxScopeDepth && tl_bc.scopes[tl_bc.depth - 1])
                                ? tl_bc.scopes[tl_bc.depth - 1]
                                : "unknown";
    char summary[256]{};
    std::snprintf(summary, sizeof(summary), "%s @ %s (%s)",
                  top_scope,
                  resolve_addr_module(rip).c_str(),
                  exception_code_name(er->ExceptionCode));

    const ULONGLONG now_ms = GetTickCount64();
    const ULONGLONG prev_ms = g_last_log_write_ms.load(std::memory_order_relaxed);
    if (prev_ms == 0 || now_ms - prev_ms >= 2000ULL) {
        g_last_log_write_ms.store(now_ms, std::memory_order_relaxed);
        write_crash_file(report);
        if (!g_crash_shown.exchange(true)) {
            copy_to_clipboard(report);
        }
    }

    std::lock_guard<std::mutex> lock(recovered_mutex());
    recovered_summary_store() = summary;
    recovered_report_store() = report;
}

bool seh_invoke_impl(CrashHandler::GuardedThunk fn, void* ctx, DWORD& out_code, uintptr_t& out_addr) {
    __try {
        fn(ctx);
        return true;
    } __except (
        out_code = GetExceptionCode(),
        out_addr = reinterpret_cast<uintptr_t>(
            (GetExceptionInformation() && GetExceptionInformation()->ExceptionRecord)
                ? GetExceptionInformation()->ExceptionRecord->ExceptionAddress
                : nullptr),
        EXCEPTION_EXECUTE_HANDLER) {
        return false;
    }
}

LONG CALLBACK veh_handler(EXCEPTION_POINTERS* ep) {
    if (!ep || !ep->ExceptionRecord) return EXCEPTION_CONTINUE_SEARCH;
    const DWORD code = ep->ExceptionRecord->ExceptionCode;
    if (is_benign_exception(code)) return EXCEPTION_CONTINUE_SEARCH;
    if (tl_bc.safe_probe_depth > 0) return EXCEPTION_CONTINUE_SEARCH;

    const uintptr_t rip = reinterpret_cast<uintptr_t>(ep->ExceptionRecord->ExceptionAddress);
    if (is_in_os_bad_ptr_probe(rip)) return EXCEPTION_CONTINUE_SEARCH;

    // Inside CrashHandler::safe_exec(...), record & let __except unwind cleanly so CS2 keeps running!
    if (tl_bc.guarded_depth > 0) {
        record_recovered_exception(ep);
        return EXCEPTION_CONTINUE_SEARCH;
    }

    if (is_self_addr(rip) || tl_bc.depth > 0 || stack_touches_self()) {
        trigger_report_ui(ep, "VEH First-Chance");
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

LONG CALLBACK vch_handler(EXCEPTION_POINTERS* ep) {
    if (!ep || !ep->ExceptionRecord) return EXCEPTION_CONTINUE_SEARCH;
    const DWORD code = ep->ExceptionRecord->ExceptionCode;
    if (is_benign_exception(code)) return EXCEPTION_CONTINUE_SEARCH;
    trigger_report_ui(ep, "VCH Unhandled");
    return EXCEPTION_CONTINUE_SEARCH;
}

LONG WINAPI uef_handler(EXCEPTION_POINTERS* ep) {
    if (ep && ep->ExceptionRecord && !is_benign_exception(ep->ExceptionRecord->ExceptionCode)) {
        trigger_report_ui(ep, "UnhandledExceptionFilter");
    }
    return g_prev_uef ? g_prev_uef(ep) : EXCEPTION_EXECUTE_HANDLER;
}

LPTOP_LEVEL_EXCEPTION_FILTER WINAPI hk_set_unhandled_exception_filter(LPTOP_LEVEL_EXCEPTION_FILTER next_filter) {
    if (g_installed.load() && next_filter && next_filter != &uef_handler) {
        LPTOP_LEVEL_EXCEPTION_FILTER prev = g_prev_uef;
        g_prev_uef = next_filter;
        return prev;
    }
    return o_set_uef ? o_set_uef(next_filter) : nullptr;
}

} // namespace

void CrashHandler::install(HMODULE self_module) {
    if (g_installed.exchange(true)) return;

    if (!self_module) {
        GetModuleHandleExA(
            GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
            reinterpret_cast<LPCSTR>(&CrashHandler::install),
            &self_module);
    }

    if (self_module) {
        g_self_base = reinterpret_cast<uintptr_t>(self_module);
        auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(g_self_base);
        if (dos->e_magic == IMAGE_DOS_SIGNATURE) {
            auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(g_self_base + dos->e_lfanew);
            if (nt->Signature == IMAGE_NT_SIGNATURE) {
                g_self_end = g_self_base + nt->OptionalHeader.SizeOfImage;
            }
        }
    }
    if (!g_self_end) {
        MEMORY_BASIC_INFORMATION mbi{};
        if (VirtualQuery(reinterpret_cast<const void*>(&CrashHandler::install), &mbi, sizeof(mbi))) {
            g_self_base = reinterpret_cast<uintptr_t>(mbi.AllocationBase);
            g_self_end = g_self_base + 0x200000;
        }
    }

    g_veh_handle = AddVectoredExceptionHandler(1, &veh_handler);
    g_vch_handle = AddVectoredContinueHandler(1, &vch_handler);
    g_prev_uef = SetUnhandledExceptionFilter(&uef_handler);
}

void CrashHandler::lock_exception_filter() {
    SetUnhandledExceptionFilter(&uef_handler);
    if (o_set_uef) return;
    if (HMODULE k32 = GetModuleHandleW(L"kernel32.dll")) {
        if (void* target = reinterpret_cast<void*>(GetProcAddress(k32, "SetUnhandledExceptionFilter"))) {
            HookManager::hook_address(
                target,
                reinterpret_cast<void*>(&hk_set_unhandled_exception_filter),
                reinterpret_cast<void**>(&o_set_uef));
        }
    }
}

void CrashHandler::uninstall() {
    if (!g_installed.exchange(false)) return;
    if (g_prev_uef) {
        SetUnhandledExceptionFilter(g_prev_uef);
        g_prev_uef = nullptr;
    }
    o_set_uef = nullptr;
    if (g_veh_handle) {
        RemoveVectoredExceptionHandler(g_veh_handle);
        g_veh_handle = nullptr;
    }
    if (g_vch_handle) {
        RemoveVectoredContinueHandler(g_vch_handle);
        g_vch_handle = nullptr;
    }
}

void CrashHandler::push_scope(const char* scope, const char* detail) {
    if (tl_bc.depth < kMaxScopeDepth) {
        size_t idx = tl_bc.depth++;
        tl_bc.scopes[idx] = scope;
        if (detail) {
            std::snprintf(tl_bc.details[idx], sizeof(tl_bc.details[idx]), "%s", detail);
        } else {
            tl_bc.details[idx][0] = '\0';
        }
    } else {
        ++tl_bc.depth;
    }
}

void CrashHandler::set_detail(const char* detail) {
    if (tl_bc.depth == 0 || tl_bc.depth > kMaxScopeDepth) return;
    size_t idx = tl_bc.depth - 1;
    if (detail) {
        std::snprintf(tl_bc.details[idx], sizeof(tl_bc.details[idx]), "%s", detail);
    } else {
        tl_bc.details[idx][0] = '\0';
    }
}

void CrashHandler::pop_scope() {
    if (tl_bc.depth > 0) {
        --tl_bc.depth;
    }
}

void CrashHandler::enter_safe_probe() {
    ++tl_bc.safe_probe_depth;
}

void CrashHandler::leave_safe_probe() {
    if (tl_bc.safe_probe_depth > 0) {
        --tl_bc.safe_probe_depth;
    }
}

bool CrashHandler::safe_exec_raw(const char* scope_name, GuardedThunk fn, void* ctx) {
    if (!fn) return false;
    const size_t saved_depth = tl_bc.depth;
    push_scope(scope_name ? scope_name : "safe_exec");
    ++tl_bc.guarded_depth;

    DWORD exc_code = 0;
    uintptr_t exc_addr = 0;
    const bool ok = seh_invoke_impl(fn, ctx, exc_code, exc_addr);

    if (tl_bc.guarded_depth > 0) {
        --tl_bc.guarded_depth;
    }
    tl_bc.depth = saved_depth;

    if (!ok) {
        std::lock_guard<std::mutex> lock(recovered_mutex());
        if (recovered_summary_store().empty()) {
            g_recovered_count.fetch_add(1, std::memory_order_relaxed);
            char summary[256]{};
            std::snprintf(summary, sizeof(summary), "%s @ %s (%s)",
                          scope_name ? scope_name : "safe_exec",
                          resolve_addr_module(exc_addr).c_str(),
                          exception_code_name(exc_code));
            recovered_summary_store() = summary;
        }
    }
    return ok;
}

uint64_t CrashHandler::recovered_count() {
    return g_recovered_count.load(std::memory_order_relaxed);
}

std::string CrashHandler::last_recovered_summary() {
    std::lock_guard<std::mutex> lock(recovered_mutex());
    return recovered_summary_store();
}

std::string CrashHandler::last_recovered_report() {
    std::lock_guard<std::mutex> lock(recovered_mutex());
    return recovered_report_store();
}

void CrashHandler::clear_recovered() {
    g_recovered_count.store(0, std::memory_order_relaxed);
    std::lock_guard<std::mutex> lock(recovered_mutex());
    recovered_summary_store().clear();
    recovered_report_store().clear();
}

} // namespace cs2::internal::core
