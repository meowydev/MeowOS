//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>
#include <stddef.h>
#include "graphics.h"
#include "console.h"
#include "drivers/ps2keyboard/keyboard.h"
#include "log.h"
#include "../mash/mash.h"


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

    log_print(LOG_OK, "Graphics initialized");
    log_print(LOG_INFO, "OS is ready to go!");

    mash_init();

    while (1)
    {
        char key = keyboard_read();

        if (key != 0)
        {
            mash_input(key);
        }
    }
}