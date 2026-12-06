//
// Created by meowy on 12/2/26.
//

#include <mwboot.h>
#include <stddef.h>

#define HALT while (1) { __asm__ volatile ("hlt"); }

void debug_char(char character)
{
    __asm__ volatile ("outb %0, %1" :: "a"((uint8_t)character), "Nd"((uint16_t)0xE9));
}

void debug_print(const char* string)
{
    for (int i = 0; string[i] != '\0'; i++)
    {
        debug_char(string[i]);
    }
    debug_char('\n');
}

void kernel_main(void)
{

    debug_print("kernel_main started");

    MWOS_LEMONDEVICE lemondevice = {0}; // initialized the lemondevice. i hate lemons

    debug_print("lemon device created");

    if (!mwboot_init(&lemondevice))
    {
        HALT;
    }

    debug_print("lemon device initialized");

    // Verify framebuffer
    if (lemondevice.framebuffer_address == NULL)
    {
        HALT;
    }

    if (lemondevice.framebuffer_bpp != 32)
    {
        HALT;
    }

    debug_print("framebuffer verified");

    volatile uint32_t* pixel = (uint32_t*)lemondevice.framebuffer_address;
    uint64_t stride = lemondevice.framebuffer_pitch / sizeof(uint32_t);

    debug_print("Starting to draw");

    for (uint64_t i = 0; i < 100 && i < lemondevice.framebuffer_height; i++)
    {
        for (uint64_t j = 0; j < 100 && j < lemondevice.framebuffer_width; j++)
        {
            pixel[i * stride + j] = 0xFF0000FF;
        }
    }

    debug_print("Finished drawing");

    // and halt for good measure

    HALT;
}