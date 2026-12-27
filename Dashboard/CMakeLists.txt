cmake_minimum_required(VERSION 3.20)
project(CS2BridgeDashboard LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(IMGUI_DIR "${CMAKE_CURRENT_SOURCE_DIR}/ext/imgui")

set(IMGUI_SOURCES
    "${IMGUI_DIR}/imgui.cpp"
    "${IMGUI_DIR}/imgui_draw.cpp"
    "${IMGUI_DIR}/imgui_tables.cpp"
    "${IMGUI_DIR}/imgui_widgets.cpp"
    "${IMGUI_DIR}/backends/imgui_impl_win32.cpp"
    "${IMGUI_DIR}/backends/imgui_impl_dx11.cpp"
)

set(APP_SOURCES
    "src/main.cpp"
    "src/core/memory.cpp"
    "src/core/rtti.cpp"
    "src/core/interfaces.cpp"
    "src/core/xref.cpp"
    "src/core/vtable.cpp"
    "src/core/remote_exec.cpp"
    "src/schema/schema_layout.cpp"
    "src/schema/schema_dumper.cpp"
    "src/modules/client/client_dumper.cpp"
    "src/modules/client/client_extras.cpp"
    "src/modules/client/client_telemetry.cpp"
    "src/modules/inputsystem/inputsystem_dumper.cpp"
    "src/modules/matchmaking/matchmaking_dumper.cpp"
    "src/modules/soundsystem/soundsystem_dumper.cpp"
    "src/app/bridge_app.cpp"
    "src/app/testing_runner.cpp"
    "src/ui/theme.cpp"
    "src/ui/widgets.cpp"
    "src/ui/splash.cpp"
    "src/ui/shell.cpp"
    "src/ui/pages/overview_page.cpp"
    "src/ui/pages/modules_page.cpp"
    "src/ui/pages/client_page.cpp"
    "src/ui/pages/inputsystem_page.cpp"
    "src/ui/pages/matchmaking_page.cpp"
    "src/ui/pages/soundsystem_page.cpp"
    "src/ui/pages/telemetry_page.cpp"
    "src/ui/pages/schema_page.cpp"
    "src/ui/pages/vtables_page.cpp"
    "src/ui/pages/testing_page.cpp"
    "src/ui/pages/logs_page.cpp"
    "assets/app.rc"
)

add_executable(CS2Dashboard WIN32
    ${IMGUI_SOURCES}
    ${APP_SOURCES}
)

target_include_directories(CS2Dashboard PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
    "${IMGUI_DIR}"
    "${IMGUI_DIR}/backends"
)

target_compile_definitions(CS2Dashboard PRIVATE
    UNICODE
    _UNICODE
    NOMINMAX
    WIN32_LEAN_AND_MEAN
)

target_link_libraries(CS2Dashboard PRIVATE
    d3d11
    dxgi
    d3dcompiler
    dwmapi
    user32
    kernel32
)

if(MSVC)
    target_compile_options(CS2Dashboard PRIVATE /W3 /O2 /utf-8)
else()
    target_compile_options(CS2Dashboard PRIVATE -O2 -Wall -Wextra)
endif()
