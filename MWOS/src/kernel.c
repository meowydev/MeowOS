//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>
#include <stddef.h>
#include "graphics.h"
#include "console.h"
#include "drivers/ps2keyboard/keyboard.h"
#include "log.h"


void kernel_main(void)
{

    MWOS_LEMONDEVICE lemondevice = {0}; // initialized the lemondevice. i hate lemons

    if (!mwboot_init(&lemondevice))
    {
        HALT;
    }

    if (!framebuffer_init(&lemondevice))
    {
        HALT;
    }

    log_print(LOG_INFO, "Starting MeowOS");
    log_print(LOG_OK, "GraphX initialized");
    log_print(LOG_OK, "Console initialized");
    log_print(LOG_WARN, "Test warning");
    log_print(LOG_ERROR, "Test error");
    log_print(LOG_FATAL, "Test fatal error");

    while (1)
    {
        char key = keyboard_read();

        if (key != 0)
        {
            console_putchar(key,0x00ffffff);
        }
    }
}