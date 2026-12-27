#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <unordered_map>

namespace cs2::internal::sdk {

class Input {
public:
    static void init();

    static void SetAttack(bool down)  { set("attack", down); }
    static void SetAttack2(bool down) { set("attack2", down); }
    static void SetJump(bool down)    { set("jump", down); }
    static void SetDuck(bool down)    { set("duck", down); }
    static void SetForward(bool down) { set("forward", down); }
    static void SetBack(bool down)    { set("back", down); }
    static void SetLeft(bool down)    { set("left", down); }
    static void SetRight(bool down)   { set("right", down); }
    static void SetUse(bool down)     { set("use", down); }
    static void SetReload(bool down)  { set("reload", down); }
    static void SetSprint(bool down)  { set("sprint", down); }
    static void SetZoom(bool down)    { set("zoom", down); }

    static bool HasJump()             { return get_addr("jump") != 0; }
    static bool HasAttack()           { return get_addr("attack") != 0; }
    static uintptr_t JumpAddr()       { return get_addr("jump"); }
    static uintptr_t AttackAddr()     { return get_addr("attack"); }
    static size_t ButtonCount()       { return buttons().size(); }

    static const std::unordered_map<std::string, uintptr_t>& buttons();
    static uintptr_t get_addr(const char* name);
    static void set(const char* name, bool pressed);
};

} // namespace cs2::internal::sdk
