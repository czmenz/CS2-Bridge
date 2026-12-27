cmake_minimum_required(VERSION 3.20)
project(CS2BridgeTests LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(DASHBOARD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../Dashboard/src")

set(BRIDGE_CORE_SOURCES
    "${DASHBOARD_SRC}/core/memory.cpp"
    "${DASHBOARD_SRC}/core/rtti.cpp"
    "${DASHBOARD_SRC}/core/interfaces.cpp"
    "${DASHBOARD_SRC}/core/xref.cpp"
    "${DASHBOARD_SRC}/core/vtable.cpp"
    "${DASHBOARD_SRC}/core/remote_exec.cpp"
    "${DASHBOARD_SRC}/schema/schema_layout.cpp"
    "${DASHBOARD_SRC}/schema/schema_dumper.cpp"
    "${DASHBOARD_SRC}/modules/client/client_dumper.cpp"
    "${DASHBOARD_SRC}/modules/client/client_extras.cpp"
    "${DASHBOARD_SRC}/modules/client/client_telemetry.cpp"
    "${DASHBOARD_SRC}/modules/inputsystem/inputsystem_dumper.cpp"
    "${DASHBOARD_SRC}/modules/matchmaking/matchmaking_dumper.cpp"
    "${DASHBOARD_SRC}/modules/soundsystem/soundsystem_dumper.cpp"
    "${DASHBOARD_SRC}/app/bridge_app.cpp"
)

set(TEST_SOURCES
    "main.cpp"
    "test_client.cpp"
    "test_inputsystem.cpp"
    "test_matchmaking.cpp"
    "test_soundsystem.cpp"
)

add_executable(CS2Tests
    ${BRIDGE_CORE_SOURCES}
    ${TEST_SOURCES}
)

target_include_directories(CS2Tests PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}"
    "${DASHBOARD_SRC}"
)

target_compile_definitions(CS2Tests PRIVATE
    UNICODE
    _UNICODE
    NOMINMAX
    WIN32_LEAN_AND_MEAN
)

target_link_libraries(CS2Tests PRIVATE
    user32
    kernel32
)

if(MSVC)
    target_compile_options(CS2Tests PRIVATE /W3 /O2 /utf-8)
else()
    target_compile_options(CS2Tests PRIVATE -O2 -Wall -Wextra)
endif()

