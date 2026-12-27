#include "core/profiler.hpp"

#include <Windows.h>
#include <algorithm>
#include <cstdio>
#include <mutex>
#include <unordered_map>

namespace cs2::internal::core {

namespace {

struct LiveMetric {
    std::string name;
    double last_ms = 0.0;
    double avg_ms = 0.0;
    double max_ms = 0.0;
    double sec_accum_ms = 0.0;
    uint32_t sec_calls = 0;
    double last_budget_ms_per_sec = 0.0;
    uint32_t last_calls_per_sec = 0;
};

double qpc_freq_inv_ms() {
    static const double inv = []() {
        LARGE_INTEGER freq{};
        QueryPerformanceFrequency(&freq);
        return freq.QuadPart > 0 ? (1000.0 / static_cast<double>(freq.QuadPart)) : 0.001;
    }();
    return inv;
}

std::mutex& prof_mutex() {
    static std::mutex m;
    return m;
}

std::vector<LiveMetric>& metric_list() {
    static std::vector<LiveMetric> v;
    return v;
}

std::unordered_map<std::string, size_t>& metric_index() {
    static std::unordered_map<std::string, size_t> m;
    return m;
}

ULONGLONG& window_start_ms() {
    static ULONGLONG t = 0;
    return t;
}

void roll_window_locked(ULONGLONG now_ms) {
    ULONGLONG& ws = window_start_ms();
    if (ws == 0) {
        ws = now_ms;
        return;
    }
    const ULONGLONG diff = now_ms - ws;
    if (diff < 1000ULL) return;

    const double scale = 1000.0 / static_cast<double>(diff);
    for (auto& m : metric_list()) {
        m.last_budget_ms_per_sec = m.sec_accum_ms * scale;
        m.last_calls_per_sec = static_cast<uint32_t>(m.sec_calls * scale + 0.5);
        m.sec_accum_ms = 0.0;
        m.sec_calls = 0;
    }
    ws = now_ms;
}

} // namespace

uint64_t Profiler::now_qpc() {
    LARGE_INTEGER li{};
    QueryPerformanceCounter(&li);
    return static_cast<uint64_t>(li.QuadPart);
}

double Profiler::qpc_to_ms(uint64_t delta) {
    return static_cast<double>(delta) * qpc_freq_inv_ms();
}

void Profiler::record(const char* scope_name, uint64_t elapsed_qpc) {
    if (!scope_name) return;
    const double ms = qpc_to_ms(elapsed_qpc);
    const ULONGLONG now_ms = GetTickCount64();

    std::lock_guard<std::mutex> lock(prof_mutex());
    roll_window_locked(now_ms);

    auto& idx_map = metric_index();
    auto it = idx_map.find(scope_name);
    size_t idx = 0;
    if (it == idx_map.end()) {
        idx = metric_list().size();
        idx_map.emplace(scope_name, idx);
        LiveMetric m;
        m.name = scope_name;
        metric_list().push_back(std::move(m));
    } else {
        idx = it->second;
    }

    auto& m = metric_list()[idx];
    m.last_ms = ms;
    m.avg_ms = (m.avg_ms == 0.0) ? ms : (m.avg_ms * 0.90 + ms * 0.10);
    if (ms > m.max_ms) m.max_ms = ms;
    m.sec_accum_ms += ms;
    m.sec_calls += 1;
}

void Profiler::reset_peaks() {
    std::lock_guard<std::mutex> lock(prof_mutex());
    for (auto& m : metric_list()) {
        m.max_ms = m.last_ms;
    }
}

std::vector<ProfileSample> Profiler::snapshot() {
    const ULONGLONG now_ms = GetTickCount64();
    std::lock_guard<std::mutex> lock(prof_mutex());
    roll_window_locked(now_ms);

    std::vector<ProfileSample> out;
    out.reserve(metric_list().size());
    for (const auto& m : metric_list()) {
        ProfileSample s;
        s.name = m.name;
        s.last_ms = m.last_ms;
        s.avg_ms = m.avg_ms;
        s.max_ms = m.max_ms;
        s.budget_ms_per_sec = m.last_budget_ms_per_sec > 0.0 ? m.last_budget_ms_per_sec : m.sec_accum_ms;
        s.calls_per_sec = m.last_calls_per_sec > 0 ? m.last_calls_per_sec : m.sec_calls;
        out.push_back(std::move(s));
    }
    std::sort(out.begin(), out.end(), [](const ProfileSample& a, const ProfileSample& b) {
        return a.budget_ms_per_sec > b.budget_ms_per_sec;
    });
    return out;
}

std::string Profiler::hotspot_summary() {
    auto list = snapshot();
    if (list.empty()) return "No profiler samples yet";
    const auto& top = list.front();
    char buf[160]{};
    std::snprintf(buf, sizeof(buf), "%s (avg=%.2f ms, max=%.2f ms, %.1f ms/s, %u/s)",
                  top.name.c_str(), top.avg_ms, top.max_ms, top.budget_ms_per_sec, top.calls_per_sec);
    return buf;
}

} // namespace cs2::internal::core

