#include <pico/stdio.h>
#include <pico/time.h>

#include "app.h"

int main(void)
{
    stdio_init_all();

    app_init();

    sleep_ms(1000);

    while (1) {
        app_tick();
    }

    return 0;
}
