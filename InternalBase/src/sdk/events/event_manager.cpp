#include "sdk/events/event_manager.hpp"
#include "core/crash_handler.hpp"
#include "sdk/entities/c_cs_game_rules.hpp"
#include "sdk/entities/c_cs_player_controller.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/entities/c_cs_weapon_base.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "sdk/structs/hitbox_db.hpp"

#include <Windows.h>
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <deque>
#include <mutex>
#include <unordered_map>

namespace cs2::internal::sdk::Events {

namespace {

constexpr size_t kMaxHistory = 256;
constexpr uint64_t kSmokeDurationMs = 20000;
constexpr uint64_t kInfernoDurationMs = 7000;

struct PendingFire {
    int32_t userid = -1;
    std::string actor_name;
    uint8_t team = 0;
    bool is_local = false;
    std::string weapon;
    math::Vec3 shoot_origin{};
    bool has_origin = false;
    bool silenced = false;
    uint64_t timestamp_ms = 0;
};

struct RuntimeState {
    std::mutex mutex;
    std::deque<GameEventRecord> history;
    std::unordered_map<std::string, std::vector<EventCallback>> listeners;
    std::vector<EventCallback> any_listeners;
    std::unordered_map<int32_t, PendingFire> pending_fires;
    std::vector<ActiveWorldEffect> smokes;
    std::vector<ActiveWorldEffect> infernos;
    uint64_t next_id = 1;
    uint64_t last_raw_ptr = 0;
    uint64_t last_raw_ms = 0;
    std::string last_raw_name;

    // Edge-detection for client-only weapons/bomb states
    bool prev_reloading = false;
    int32_t prev_zoom = 0;
    bool prev_bomb_planted = false;
};

RuntimeState& state() {
    static RuntimeState s;
    return s;
}

std::string safe_str(const char* s) {
    if (!s || IsBadReadPtr(s, 1)) return {};
    return std::string(s, strnlen(s, 256));
}

std::string normalize_event_name(const std::string& raw) {
    if (raw == "bomb_beginplant") return "bomb_begin_plant";
    if (raw == "bomb_begindefuse") return "bomb_begin_defuze";
    if (raw == "bomb_defused") return "bomb_defuzed";
    if (raw == "smokegrenade_thrown") return "grenade_smoke_throw";
    if (raw == "smokegrenade_detonate") return "grenade_smoke_detonate";
    if (raw == "flashbang_thrown") return "grenade_flash_throw";
    if (raw == "flashbang_detonate") return "grenade_flash_detonate";
    if (raw == "hegrenade_detonate") return "grenade_he_detonate";
    if (raw == "decoy_detonate") return "grenade_decoy_detonate";
    if (raw == "inferno_startburn") return "inferno_start_burn";
    return raw;
}

std::string resolve_player_label(
    CGameEvent* ev,
    const char* key,
    int32_t& out_userid,
    uint8_t& out_team,
    bool& out_is_local,
    math::Vec3* out_origin = nullptr,
    bool* out_has_origin = nullptr) {
    out_userid = ev->GetInt(key, -1);
    CCSPlayerController* ctrl = ev->GetPlayerController(key);
    if (ctrl && !IsBadReadPtr(ctrl, sizeof(uintptr_t))) {
        out_is_local = ctrl->IsLocalPlayerController();
        out_team = ctrl->GetTeamNum();
        if (out_origin && out_has_origin) {
            if (auto* pawn = ev->GetPlayerPawn(key)) {
                *out_origin = pawn->GetEyePosition();
                *out_has_origin = (out_origin->length_sqr() > 1.0f);
            }
        }
        std::string pname = ctrl->GetPlayerName();
        if (!pname.empty()) return pname;
    }
    if (out_userid >= 0) {
        return "#" + std::to_string(out_userid);
    }
    return "World";
}

const char* hitgroup_label(int32_t hg) {
    if (const auto* info = HitboxDB::find_hitgroup(hg)) {
        if (!info->name.empty()) return info->name.c_str();
    }
    switch (hg) {
    case 1: return "HEAD";
    case 2: return "CHEST";
    case 3: return "STOMACH";
    case 4: return "LEFTARM";
    case 5: return "RIGHTARM";
    case 6: return "LEFTLEG";
    case 7: return "RIGHTLEG";
    default: return "GENERIC";
    }
}

void push_and_notify_locked(
    GameEventRecord rec,
    std::vector<EventCallback>& out_cbs) {
    auto& st = state();
    rec.id = st.next_id++;
    if (!rec.timestamp_ms) rec.timestamp_ms = GetTickCount64();

    if (st.history.size() >= kMaxHistory) {
        st.history.pop_front();
    }
    st.history.push_back(rec);

    if (auto it = st.listeners.find(rec.name); it != st.listeners.end()) {
        for (const auto& cb : it->second) out_cbs.push_back(cb);
    }
    if (rec.raw_name != rec.name) {
        if (auto it = st.listeners.find(rec.raw_name); it != st.listeners.end()) {
            for (const auto& cb : it->second) out_cbs.push_back(cb);
        }
    }
    for (const auto& cb : st.any_listeners) out_cbs.push_back(cb);
}

void invoke_callbacks(const std::vector<GameEventRecord>& dispatched, const std::vector<std::vector<EventCallback>>& cbs) {
    for (size_t i = 0; i < dispatched.size(); ++i) {
        for (const auto& fn : cbs[i]) {
            if (fn) fn(dispatched[i]);
        }
    }
}

bool decode_raw_event_safe(CGameEvent* ev, GameEventRecord& rec) {
    std::string raw = safe_str(ev->GetName());
    if (raw.empty()) return false;
    core::CrashHandler::set_detail(raw.c_str());

    rec.raw_name = raw;
    rec.name = normalize_event_name(raw);

        if (raw == "weapon_fire" || raw == "weapon_fire_on_empty") {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local, &rec.origin, &rec.has_origin);
            rec.weapon = safe_str(ev->GetString("weapon", ""));
            rec.silenced = ev->GetBool("silenced", false);
            char buf[192]{};
            std::snprintf(buf, sizeof(buf), "%s fired %s%s",
                          rec.actor_name.c_str(),
                          rec.weapon.empty() ? "weapon" : rec.weapon.c_str(),
                          rec.silenced ? " [silenced]" : "");
            rec.summary = buf;
        } else if (raw == "bullet_impact") {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local, &rec.origin, &rec.has_origin);
            rec.target_pos = math::Vec3(ev->GetFloat("x", 0.0f), ev->GetFloat("y", 0.0f), ev->GetFloat("z", 0.0f));
            rec.has_target_pos = true;
            if (rec.has_origin) {
                rec.distance_meters = rec.origin.dist(rec.target_pos) * 0.0254f;
            }
            char buf[192]{};
            std::snprintf(buf, sizeof(buf), "%s impact at (%.0f, %.0f, %.0f) [%.1fm]",
                          rec.actor_name.c_str(), rec.target_pos.x, rec.target_pos.y, rec.target_pos.z,
                          rec.distance_meters);
            rec.summary = buf;
        } else if (raw == "player_hurt") {
            rec.target_name = resolve_player_label(
                ev, "userid", rec.userid, rec.target_team, rec.target_is_local, &rec.target_pos, &rec.has_target_pos);
            rec.actor_name = resolve_player_label(
                ev, "attacker", rec.attacker_id, rec.actor_team, rec.actor_is_local, &rec.origin, &rec.has_origin);
            rec.weapon = safe_str(ev->GetString("weapon", ""));
            rec.dmg_health = ev->GetInt("dmg_health", 0);
            rec.dmg_armor = ev->GetInt("dmg_armor", 0);
            rec.remaining_health = ev->GetInt("health", 0);
            rec.remaining_armor = ev->GetInt("armor", 0);
            rec.hitgroup = ev->GetInt("hitgroup", 0);
            char buf[224]{};
            std::snprintf(buf, sizeof(buf), "%s hit %s (%s) with %s for -%d HP (%d left)",
                          rec.actor_name.c_str(), rec.target_name.c_str(),
                          hitgroup_label(rec.hitgroup),
                          rec.weapon.empty() ? "unknown" : rec.weapon.c_str(),
                          rec.dmg_health, rec.remaining_health);
            rec.summary = buf;
        } else if (raw == "player_death") {
            rec.target_name = resolve_player_label(
                ev, "userid", rec.userid, rec.target_team, rec.target_is_local, &rec.target_pos, &rec.has_target_pos);
            rec.actor_name = resolve_player_label(
                ev, "attacker", rec.attacker_id, rec.actor_team, rec.actor_is_local, &rec.origin, &rec.has_origin);
            rec.weapon = safe_str(ev->GetString("weapon", ""));
            rec.headshot = ev->GetBool("headshot", false);
            rec.penetrated = ev->GetInt("penetrated", 0) > 0;
            rec.noscope = ev->GetBool("noscope", false);
            rec.thrusmoke = ev->GetBool("thrusmoke", false);
            rec.attackerblind = ev->GetBool("attackerblind", false);
            rec.distance_meters = ev->GetFloat("distance", 0.0f);
            char buf[256]{};
            std::snprintf(buf, sizeof(buf), "%s killed %s with %s%s%s",
                          rec.actor_name.c_str(), rec.target_name.c_str(),
                          rec.weapon.empty() ? "unknown" : rec.weapon.c_str(),
                          rec.headshot ? " [HS]" : "",
                          rec.penetrated ? " [WB]" : "");
            rec.summary = buf;
        } else if (raw == "player_blind") {
            rec.target_name = resolve_player_label(
                ev, "userid", rec.userid, rec.target_team, rec.target_is_local);
            rec.actor_name = resolve_player_label(
                ev, "attacker", rec.attacker_id, rec.actor_team, rec.actor_is_local);
            rec.duration = ev->GetFloat("blind_duration", 0.0f);
            rec.entity_id = ev->GetInt("entityid", 0);
            char buf[192]{};
            std::snprintf(buf, sizeof(buf), "%s blinded %s for %.2fs",
                          rec.actor_name.c_str(), rec.target_name.c_str(), rec.duration);
            rec.summary = buf;
        } else if (raw == "player_spawn") {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local);
            rec.summary = rec.actor_name + " spawned";
        } else if (raw == "weapon_reload" || raw == "weapon_zoom") {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local);
            rec.summary = rec.actor_name + ((raw == "weapon_reload") ? " reloaded" : " toggled zoom");
        } else if (raw == "round_start" || raw == "round_freeze_end") {
            rec.summary = (raw == "round_start") ? "Round started" : "Freeze time ended (Live)";
        } else if (raw == "round_end") {
            rec.winner = ev->GetInt("winner", 0);
            rec.reason = ev->GetInt("reason", 0);
            std::string msg = safe_str(ev->GetString("message", ""));
            char buf[192]{};
            std::snprintf(buf, sizeof(buf), "Round ended (winner team=%d, reason=%d) %s",
                          rec.winner, rec.reason, msg.c_str());
            rec.summary = buf;
        } else if (raw.rfind("bomb_", 0) == 0) {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local);
            rec.site = ev->GetInt("site", 0);
            rec.has_kit = ev->GetBool("haskit", false);
            char buf[192]{};
            std::snprintf(buf, sizeof(buf), "%s: %s (site=%d%s)",
                          rec.name.c_str(), rec.actor_name.c_str(), rec.site,
                          rec.has_kit ? ", kit" : "");
            rec.summary = buf;
        } else if (raw == "grenade_thrown") {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local, &rec.origin, &rec.has_origin);
            rec.weapon = safe_str(ev->GetString("weapon", ""));
            if (rec.weapon.find("smoke") != std::string::npos) rec.name = "grenade_smoke_throw";
            else if (rec.weapon.find("flash") != std::string::npos) rec.name = "grenade_flash_throw";
            rec.summary = rec.actor_name + " threw " + (rec.weapon.empty() ? "grenade" : rec.weapon);
        } else if (raw == "smokegrenade_detonate" || raw == "flashbang_detonate" ||
                   raw == "hegrenade_detonate" || raw == "decoy_detonate" ||
                   raw == "inferno_startburn" || raw == "inferno_expire") {
            rec.actor_name = resolve_player_label(
                ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local);
            rec.entity_id = ev->GetInt("entityid", 0);
            rec.origin = math::Vec3(ev->GetFloat("x", 0.0f), ev->GetFloat("y", 0.0f), ev->GetFloat("z", 0.0f));
            rec.has_origin = true;
            char buf[192]{};
            std::snprintf(buf, sizeof(buf), "%s (%s) at (%.0f, %.0f, %.0f)",
                          rec.name.c_str(), rec.actor_name.c_str(),
                          rec.origin.x, rec.origin.y, rec.origin.z);
            rec.summary = buf;
    } else {
        rec.actor_name = resolve_player_label(
            ev, "userid", rec.userid, rec.actor_team, rec.actor_is_local);
        rec.summary = raw;
    }
    return true;
}

} // namespace

void init() {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    st.history.clear();
    st.pending_fires.clear();
    st.smokes.clear();
    st.infernos.clear();
}

void shutdown() {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    st.listeners.clear();
    st.any_listeners.clear();
    st.history.clear();
    st.pending_fires.clear();
    st.smokes.clear();
    st.infernos.clear();
}

void clear() {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    st.pending_fires.clear();
    st.smokes.clear();
    st.infernos.clear();
}

void dispatch_raw(CGameEvent* ev, const char* source_tag) {
    if (!ev || IsBadReadPtr(ev, sizeof(uintptr_t))) return;

    GameEventRecord rec;
    rec.timestamp_ms = GetTickCount64();
    rec.source = source_tag ? source_tag : "Engine";
    if (!decode_raw_event_safe(ev, rec)) return;

    std::vector<GameEventRecord> to_dispatch;
    std::vector<std::vector<EventCallback>> to_cbs;

    {
        auto& st = state();
        std::lock_guard<std::mutex> lock(st.mutex);

        // Deduplicate back-to-back calls referencing the exact same event pointer in the same tick window
        const uintptr_t ev_addr = reinterpret_cast<uintptr_t>(ev);
        if (st.last_raw_ptr == ev_addr &&
            rec.timestamp_ms - st.last_raw_ms < 4 &&
            st.last_raw_name == rec.raw_name) {
            return;
        }
        st.last_raw_ptr = ev_addr;
        st.last_raw_ms = rec.timestamp_ms;
        st.last_raw_name = rec.raw_name;

        std::vector<EventCallback> main_cbs;
        push_and_notify_locked(rec, main_cbs);
        to_dispatch.push_back(rec);
        to_cbs.push_back(std::move(main_cbs));

        // Synthesize custom higher-level events from raw CS2 events
        if (rec.raw_name == "weapon_fire") {
            PendingFire pf;
            pf.userid = rec.userid;
            pf.actor_name = rec.actor_name;
            pf.team = rec.actor_team;
            pf.is_local = rec.actor_is_local;
            pf.weapon = rec.weapon;
            pf.shoot_origin = rec.origin;
            pf.has_origin = rec.has_origin;
            pf.silenced = rec.silenced;
            pf.timestamp_ms = rec.timestamp_ms;
            st.pending_fires[rec.userid] = std::move(pf);
        } else if (rec.raw_name == "bullet_impact") {
            auto it = st.pending_fires.find(rec.userid);
            GameEventRecord shoot;
            shoot.timestamp_ms = rec.timestamp_ms;
            shoot.raw_name = "bullet_impact";
            shoot.name = "weapon_shoot";
            shoot.source = "Custom";
            shoot.is_custom = true;
            shoot.userid = rec.userid;
            shoot.actor_name = rec.actor_name;
            shoot.actor_team = rec.actor_team;
            shoot.actor_is_local = rec.actor_is_local;
            shoot.target_pos = rec.target_pos;
            shoot.has_target_pos = true;
            shoot.origin = rec.origin;
            shoot.has_origin = rec.has_origin;
            shoot.distance_meters = rec.distance_meters;

            if (it != st.pending_fires.end() && (rec.timestamp_ms - it->second.timestamp_ms) < 200) {
                shoot.weapon = it->second.weapon;
                shoot.silenced = it->second.silenced;
                if (it->second.has_origin) {
                    shoot.origin = it->second.shoot_origin;
                    shoot.has_origin = true;
                    shoot.distance_meters = shoot.origin.dist(shoot.target_pos) * 0.0254f;
                }
            }
            char buf[256]{};
            std::snprintf(buf, sizeof(buf), "%s shot %s -> (%.0f, %.0f, %.0f) [%.1fm]",
                          shoot.actor_name.c_str(),
                          shoot.weapon.empty() ? "weapon" : shoot.weapon.c_str(),
                          shoot.target_pos.x, shoot.target_pos.y, shoot.target_pos.z,
                          shoot.distance_meters);
            shoot.summary = buf;
            std::vector<EventCallback> shoot_cbs;
            push_and_notify_locked(shoot, shoot_cbs);
            to_dispatch.push_back(std::move(shoot));
            to_cbs.push_back(std::move(shoot_cbs));
        } else if (rec.raw_name == "player_hurt") {
            if (rec.actor_is_local && !rec.target_is_local) {
                GameEventRecord dmg = rec;
                dmg.name = "local_damage_dealt";
                dmg.source = "Custom";
                dmg.is_custom = true;
                std::vector<EventCallback> cbs;
                push_and_notify_locked(dmg, cbs);
                to_dispatch.push_back(std::move(dmg));
                to_cbs.push_back(std::move(cbs));
            } else if (rec.target_is_local && !rec.actor_is_local) {
                GameEventRecord dmg = rec;
                dmg.name = "local_taken_damage";
                dmg.source = "Custom";
                dmg.is_custom = true;
                std::vector<EventCallback> cbs;
                push_and_notify_locked(dmg, cbs);
                to_dispatch.push_back(std::move(dmg));
                to_cbs.push_back(std::move(cbs));
            }
        } else if (rec.raw_name == "player_death" && rec.actor_is_local && !rec.target_is_local) {
            GameEventRecord kill = rec;
            kill.name = "local_kill";
            kill.source = "Custom";
            kill.is_custom = true;
            std::vector<EventCallback> cbs;
            push_and_notify_locked(kill, cbs);
            to_dispatch.push_back(std::move(kill));
            to_cbs.push_back(std::move(cbs));
        } else if (rec.raw_name == "smokegrenade_detonate") {
            ActiveWorldEffect fx;
            fx.entity_id = rec.entity_id;
            fx.origin = rec.origin;
            fx.owner_name = rec.actor_name;
            fx.start_ms = rec.timestamp_ms;
            fx.expected_duration_ms = kSmokeDurationMs;
            st.smokes.push_back(fx);

            GameEventRecord custom = rec;
            custom.name = "smoke_active";
            custom.source = "Custom";
            custom.is_custom = true;
            std::vector<EventCallback> cbs;
            push_and_notify_locked(custom, cbs);
            to_dispatch.push_back(std::move(custom));
            to_cbs.push_back(std::move(cbs));
        } else if (rec.raw_name == "inferno_startburn") {
            ActiveWorldEffect fx;
            fx.entity_id = rec.entity_id;
            fx.origin = rec.origin;
            fx.owner_name = rec.actor_name;
            fx.start_ms = rec.timestamp_ms;
            fx.expected_duration_ms = kInfernoDurationMs;
            st.infernos.push_back(fx);

            GameEventRecord custom = rec;
            custom.name = "inferno_active";
            custom.source = "Custom";
            custom.is_custom = true;
            std::vector<EventCallback> cbs;
            push_and_notify_locked(custom, cbs);
            to_dispatch.push_back(std::move(custom));
            to_cbs.push_back(std::move(cbs));
        } else if (rec.raw_name == "inferno_expire") {
            st.infernos.erase(
                std::remove_if(st.infernos.begin(), st.infernos.end(), [&](const ActiveWorldEffect& e) {
                    return (rec.entity_id && e.entity_id == rec.entity_id) || e.origin.dist(rec.origin) < 16.0f;
                }),
                st.infernos.end());
        } else if (rec.raw_name == "round_start" || rec.raw_name == "round_end") {
            st.smokes.clear();
            st.infernos.clear();
            st.pending_fires.clear();
        }
    }

    invoke_callbacks(to_dispatch, to_cbs);
}

void tick_state() {
    const ULONGLONG now_ms = GetTickCount64();
    std::vector<GameEventRecord> synthesized;
    std::vector<std::vector<EventCallback>> cbs;

    auto* local_pawn = CGameEntitySystem::GetLocalPlayerPawn();
    auto* local_ctrl = CGameEntitySystem::GetLocalPlayerController();
    auto* rules = C_CSGameRules::Instance();

    bool reloading_now = false;
    int32_t zoom_now = 0;
    std::string local_name = local_ctrl ? local_ctrl->GetPlayerName() : "LocalPlayer";
    if (local_pawn && local_pawn->IsAlive()) {
        if (auto* weap = local_pawn->GetActiveWeapon()) {
            reloading_now = weap->IsReloading();
            zoom_now = weap->GetZoomLevel();
        }
    }
    bool bomb_planted_now = (rules && rules->IsBombPlanted());

    {
        auto& st = state();
        std::lock_guard<std::mutex> lock(st.mutex);

        // Expire old smoke timers and notify smoke_expired
        for (auto it = st.smokes.begin(); it != st.smokes.end();) {
            if (now_ms - it->start_ms >= it->expected_duration_ms) {
                GameEventRecord exp;
                exp.timestamp_ms = now_ms;
                exp.raw_name = "smoke_expired";
                exp.name = "smoke_expired";
                exp.source = "Custom";
                exp.is_custom = true;
                exp.origin = it->origin;
                exp.has_origin = true;
                exp.actor_name = it->owner_name;
                exp.entity_id = it->entity_id;
                exp.summary = "Smoke faded from " + it->owner_name;
                std::vector<EventCallback> ec;
                push_and_notify_locked(exp, ec);
                synthesized.push_back(std::move(exp));
                cbs.push_back(std::move(ec));
                it = st.smokes.erase(it);
            } else {
                ++it;
            }
        }

        // Expire old infernos after safety cap
        st.infernos.erase(
            std::remove_if(st.infernos.begin(), st.infernos.end(), [&](const ActiveWorldEffect& e) {
                return now_ms - e.start_ms >= e.expected_duration_ms + 3000;
            }),
            st.infernos.end());

        // Local edge-synthesized events when CS2 server does not fire weapon_reload / weapon_zoom locally
        if (local_pawn && local_pawn->IsAlive()) {
            if (reloading_now && !st.prev_reloading) {
                GameEventRecord r;
                r.timestamp_ms = now_ms;
                r.raw_name = "weapon_reload";
                r.name = "weapon_reload";
                r.source = "StateSync";
                r.is_custom = true;
                r.actor_name = local_name;
                r.actor_is_local = true;
                r.summary = local_name + " started reloading";
                std::vector<EventCallback> ec;
                push_and_notify_locked(r, ec);
                synthesized.push_back(std::move(r));
                cbs.push_back(std::move(ec));
            }
            if (zoom_now != st.prev_zoom) {
                GameEventRecord z;
                z.timestamp_ms = now_ms;
                z.raw_name = "weapon_zoom";
                z.name = "weapon_zoom";
                z.source = "StateSync";
                z.is_custom = true;
                z.actor_name = local_name;
                z.actor_is_local = true;
                z.summary = local_name + " zoom level -> " + std::to_string(zoom_now);
                std::vector<EventCallback> ec;
                push_and_notify_locked(z, ec);
                synthesized.push_back(std::move(z));
                cbs.push_back(std::move(ec));
            }
        }
        st.prev_reloading = reloading_now;
        st.prev_zoom = zoom_now;

        if (bomb_planted_now != st.prev_bomb_planted) {
            GameEventRecord b;
            b.timestamp_ms = now_ms;
            b.raw_name = "bomb_state_changed";
            b.name = "bomb_state_changed";
            b.source = "Custom";
            b.is_custom = true;
            b.summary = bomb_planted_now ? "C4 bomb state -> PLANTED" : "C4 bomb state -> CLEARED";
            std::vector<EventCallback> ec;
            push_and_notify_locked(b, ec);
            synthesized.push_back(std::move(b));
            cbs.push_back(std::move(ec));
        }
        st.prev_bomb_planted = bomb_planted_now;
    }

    invoke_callbacks(synthesized, cbs);
}

void on(const std::string& event_name, EventCallback cb) {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    st.listeners[normalize_event_name(event_name)].push_back(std::move(cb));
}

void on_any(EventCallback cb) {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    st.any_listeners.push_back(std::move(cb));
}

std::vector<GameEventRecord> recent(size_t max_count) {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    std::vector<GameEventRecord> out;
    size_t start = (st.history.size() > max_count) ? (st.history.size() - max_count) : 0;
    out.reserve(st.history.size() - start);
    for (size_t i = start; i < st.history.size(); ++i) {
        out.push_back(st.history[i]);
    }
    return out;
}

std::vector<ActiveWorldEffect> active_smokes() {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    return st.smokes;
}

std::vector<ActiveWorldEffect> active_infernos() {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    return st.infernos;
}

uint64_t total_count() {
    auto& st = state();
    std::lock_guard<std::mutex> lock(st.mutex);
    return st.next_id > 0 ? (st.next_id - 1) : 0;
}

} // namespace cs2::internal::sdk::Events

