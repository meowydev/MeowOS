//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>

void kernel_main(void)
{
    MWOS_LEMONDEVICE lemondevice = {0}; // initialized the lemondevice. i hate lemons

    if (!mwboot_init(&lemondevice))
    {
        while (1)
        {
            __asm__ volatile ("hlt"); // halted successfuly os died
        }
    }

    // and halt for good measure

    while (1)
    {
        __asm__ volatile ("hlt");
    }
}