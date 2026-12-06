//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>
#include <stddef.h>
#include "debug.h"
#include "graphics.h"
#include "console.h"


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

    for (uint64_t i = 0; i < 100 && i < lemondevice.framebuffer_height; i++)
    {
        for (uint64_t j = 0; j < 100 && j < lemondevice.framebuffer_width; j++)
        {
            console_print("Hello, world of fresh tic tac mints", HEX(00ffff));
        }
    }

    debug_print("Finished drawing");

    // and halt for good measure

    HALT;
}