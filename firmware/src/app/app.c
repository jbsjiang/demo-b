#include <pico/stdio.h>
#include <pico/time.h>
#include <stdio.h>

void app_init(void) { printf("Initializing..."); }

void app_tick(void)
{
    printf("Hello World!");
    sleep_ms(2000);
}
