#pragma once

#include <cstddef>
#include <cstdint>

namespace cs2::internal::sdk::Offsets::buttons {

// Module: client.dll (all 16 KeyButton_t states resolved dynamically from .data)
inline std::ptrdiff_t attack = 0;       // KeyButton_t* (+attack)
inline std::ptrdiff_t attack2 = 0;      // KeyButton_t* (+attack2)
inline std::ptrdiff_t back = 0;         // KeyButton_t* (+back)
inline std::ptrdiff_t duck = 0;         // KeyButton_t* (+duck)
inline std::ptrdiff_t forward = 0;      // KeyButton_t* (+forward)
inline std::ptrdiff_t jump = 0;         // KeyButton_t* (+jump)
inline std::ptrdiff_t left = 0;         // KeyButton_t* (+left)
inline std::ptrdiff_t lookatweapon = 0; // KeyButton_t* (+lookatweapon)
inline std::ptrdiff_t reload = 0;       // KeyButton_t* (+reload)
inline std::ptrdiff_t right = 0;        // KeyButton_t* (+right)
inline std::ptrdiff_t showscores = 0;   // KeyButton_t* (+showscores)
inline std::ptrdiff_t sprint = 0;       // KeyButton_t* (+sprint)
inline std::ptrdiff_t turnleft = 0;     // KeyButton_t* (+turnleft)
inline std::ptrdiff_t turnright = 0;    // KeyButton_t* (+turnright)
inline std::ptrdiff_t use = 0;          // KeyButton_t* (+use)
inline std::ptrdiff_t zoom = 0;         // KeyButton_t* (+zoom)

namespace detail {

using ButtonResolveFn = uintptr_t (*)(const char* name);

inline void bind_all(ButtonResolveFn resolve) {
    attack       = static_cast<std::ptrdiff_t>(resolve("attack"));
    attack2      = static_cast<std::ptrdiff_t>(resolve("attack2"));
    back         = static_cast<std::ptrdiff_t>(resolve("back"));
    duck         = static_cast<std::ptrdiff_t>(resolve("duck"));
    forward      = static_cast<std::ptrdiff_t>(resolve("forward"));
    jump         = static_cast<std::ptrdiff_t>(resolve("jump"));
    left         = static_cast<std::ptrdiff_t>(resolve("left"));
    lookatweapon = static_cast<std::ptrdiff_t>(resolve("lookatweapon"));
    reload       = static_cast<std::ptrdiff_t>(resolve("reload"));
    right        = static_cast<std::ptrdiff_t>(resolve("right"));
    showscores   = static_cast<std::ptrdiff_t>(resolve("showscores"));
    sprint       = static_cast<std::ptrdiff_t>(resolve("sprint"));
    turnleft     = static_cast<std::ptrdiff_t>(resolve("turnleft"));
    turnright    = static_cast<std::ptrdiff_t>(resolve("turnright"));
    use          = static_cast<std::ptrdiff_t>(resolve("use"));
    zoom         = static_cast<std::ptrdiff_t>(resolve("zoom"));
}

} // namespace detail

} // namespace cs2::internal::sdk::Offsets::buttons

