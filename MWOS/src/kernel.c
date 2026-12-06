//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>
#include <stddef.h>

#define HALT while (1) { __asm__ volatile ("hlt"); }

void kernel_main(void)
{
    MWOS_LEMONDEVICE lemondevice = {0}; // initialized the lemondevice. i hate lemons

    if (!mwboot_init(&lemondevice))
    {
        HALT;
    }

    // Verify framebuffer
    if (lemondevice.framebuffer_address == NULL)
    {
        HALT;
    }

    if (lemondevice.framebuffer_bpp != 32)
    {
        HALT;
    }

    volatile uint32_t* pixel = (uint32_t*)lemondevice.framebuffer_address;
    uint64_t stride = lemondevice.framebuffer_pitch / sizeof(uint32_t);

    for (uint64_t i = 0; i < 100 && i < lemondevice.framebuffer_height; i++)
    {
        for (uint64_t j = 0; j < 100 && i < lemondevice.framebuffer_width; j++)
        {
            pixel[i * stride + j] = 0xFF0000FF;
        }
    }

    // and halt for good measure

    HALT;
}