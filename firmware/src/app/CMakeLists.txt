add_library(demo_b_app STATIC
    app.c
)

target_include_directories(demo_b_app PUBLIC .)

target_link_libraries(demo_b_app
    pico_stdlib
    demo_b_drivers
)
