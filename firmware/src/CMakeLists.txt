add_library(demo_b_config INTERFACE)
target_include_directories(demo_b_config INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/config)

add_subdirectory(drivers)
add_subdirectory(app)

add_executable(demo_b
    main.c
)

target_include_directories(demo_b PUBLIC .)

target_link_libraries(demo_b
    pico_stdlib
    hardware_spi
    demo_b_app
)

pico_enable_stdio_usb(demo_b 1)
pico_enable_stdio_uart(demo_b 0)
pico_add_extra_outputs(demo_b)
