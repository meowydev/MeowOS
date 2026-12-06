//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>
#include <stddef.h>
#include "debug.h"
#include "graphics.h"
#include "console.h"
#include "drivers/ps2keyboard/keyboard.h"


void kernel_main(void)
{

    debug_print("kernel_main started");

    MWOS_LEMONDEVICE lemondevice = {0}; // initialized the lemondevice. i hate lemons

    debug_print("lemon device created");

    if (!mwboot_init(&lemondevice))
    {
        HALT;
    }

    if (!framebuffer_init(&lemondevice))
    {
        HALT;
    }

    while (1)
    {
        char key = keyboard_read();

        if (key != 0)
        {
            console_putchar(key,HEX(00ffff));
        }
    }
}