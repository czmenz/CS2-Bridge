#pragma once

#include <Windows.h>
#include <cstdint>
#include <string>

namespace cs2::internal::core {

class CrashHandler {
public:
    using GuardedThunk = void(*)(void* ctx);

    static void install(HMODULE self_module = nullptr);
    static void lock_exception_filter();
    static void uninstall();

    static void push_scope(const char* scope, const char* detail = nullptr);
    static void set_detail(const char* detail);
    static void pop_scope();

    static void enter_safe_probe();
    static void leave_safe_probe();

    /// Executes `fn` inside a Windows SEH guard: hardware exceptions inside our hooks/features
    /// are logged, reported non-blockingly, and recovered so CS2 keeps running without crashing.
    template <typename Fn>
    static bool safe_exec(const char* scope_name, Fn&& fn) {
        struct Wrapper {
            static void invoke(void* p) { (*static_cast<Fn*>(p))(); }
        };
        return safe_exec_raw(scope_name, &Wrapper::invoke, &fn);
    }

    static uint64_t recovered_count();
    static std::string last_recovered_summary();
    static std::string last_recovered_report();
    static void clear_recovered();

    struct ScopeGuard {
        explicit ScopeGuard(const char* scope, const char* detail = nullptr) {
            CrashHandler::push_scope(scope, detail);
        }
        ~ScopeGuard() {
            CrashHandler::pop_scope();
        }
        ScopeGuard(const ScopeGuard&) = delete;
        ScopeGuard& operator=(const ScopeGuard&) = delete;
    };

    struct SafeProbeGuard {
        SafeProbeGuard() { CrashHandler::enter_safe_probe(); }
        ~SafeProbeGuard() { CrashHandler::leave_safe_probe(); }
        SafeProbeGuard(const SafeProbeGuard&) = delete;
        SafeProbeGuard& operator=(const SafeProbeGuard&) = delete;
    };

private:
    static bool safe_exec_raw(const char* scope_name, GuardedThunk fn, void* ctx);
};

} // namespace cs2::internal::core

#define CS2_CRASH_JOIN2(a, b) a##b
#define CS2_CRASH_JOIN(a, b) CS2_CRASH_JOIN2(a, b)
#define CS2_CRASH_SCOPE(name) ::cs2::internal::core::CrashHandler::ScopeGuard CS2_CRASH_JOIN(_cs2_cscope_, __LINE__)(name)
