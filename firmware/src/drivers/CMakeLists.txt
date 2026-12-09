add_library(demo_b_drivers STATIC
)

target_include_directories(demo_b_drivers PUBLIC .)

target_link_libraries(demo_b_drivers
    pico_stdlib
    hardware_spi
    demo_b_config
)
