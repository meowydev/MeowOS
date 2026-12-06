//
// Created by meowy on 12/6/26.
//

#include <mwboot.h>
#include "graphics.h"

static volatile uint32_t* framebuffer;
static uint64_t stride;

bool framebuffer_init(const MWOS_LEMONDEVICE *device)
{

    if (device == NULL)
    {
        return false;
    }

    if (device->framebuffer_address == NULL)
    {
        return false;
    }

    if (device->framebuffer_bpp != 32)
    {
        return false;
    }

    framebuffer = (uint32_t*)device->framebuffer_address;
    stride = device->framebuffer_pitch / sizeof(uint32_t);

    return true;
}
