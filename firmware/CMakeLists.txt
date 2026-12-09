cmake_minimum_required(VERSION 3.13)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(PICO_BOARD pico_w)

include(${CMAKE_CURRENT_SOURCE_DIR}/pico_sdk_import.cmake)

project(demo_b C CXX ASM)
pico_sdk_init()

add_subdirectory(src)

add_custom_target(flash
    COMMAND picotool load -f $<TARGET_FILE:${PROJECT_NAME}> -x
    DEPENDS ${PROJECT_NAME}
    COMMENT "Flashing firmware..."
)
