#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::internal::core {

struct ProfileSample {
    std::string name;
    double last_ms = 0.0;
    double avg_ms = 0.0;
    double max_ms = 0.0;
    double budget_ms_per_sec = 0.0;
    uint32_t calls_per_sec = 0;
};

class Profiler {
public:
    static uint64_t now_qpc();
    static double qpc_to_ms(uint64_t delta);

    static void record(const char* scope_name, uint64_t elapsed_qpc);
    static void reset_peaks();
    static std::vector<ProfileSample> snapshot();
    static std::string hotspot_summary();
};

class ScopedProfile {
public:
    explicit ScopedProfile(const char* name)
        : name_(name), start_(Profiler::now_qpc()) {}
    ~ScopedProfile() {
        Profiler::record(name_, Profiler::now_qpc() - start_);
    }

    ScopedProfile(const ScopedProfile&) = delete;
    ScopedProfile& operator=(const ScopedProfile&) = delete;

private:
    const char* name_;
    uint64_t start_;
};

#define CS2_PROF_JOIN_INNER(a, b) a##b
#define CS2_PROF_JOIN(a, b) CS2_PROF_JOIN_INNER(a, b)
#define CS2_PROFILE_SCOPE(name) ::cs2::internal::core::ScopedProfile CS2_PROF_JOIN(_cs2_prof_, __LINE__)(name)

} // namespace cs2::internal::core
