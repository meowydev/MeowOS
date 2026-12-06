//
// Created by meowy on 12/2/26.
//

#ifndef MEOWOS_MWBOOT_H
#define MEOWOS_MWBOOT_H

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

typedef struct
{
    void* framebuffer_address;
    uint64_t framebuffer_width;
    uint64_t framebuffer_height;
    uint64_t framebuffer_pitch;
    uint16_t framebuffer_bpp;
} MWOS_LEMONDEVICE;

bool mwboot_init(MWOS_LEMONDEVICE* lemondevice);

#define HALT while (1) { __asm__ volatile ("hlt"); }

#define WHITE 0x00FFFFFF

#endif //MEOWOS_MWBOOT_H
