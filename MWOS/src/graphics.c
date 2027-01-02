//
// Created by meowy on 12/6/26.
//

#include <mwboot.h>
#include "graphics.h"
#include "log.h"
#include "debug.h"

static volatile uint32_t* framebuffer;
static uint64_t screen_height;
static uint64_t screen_width;
static uint64_t stride;
static bool init = false;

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

    framebuffer = (volatile uint32_t*)device->framebuffer_address;
    stride = device->framebuffer_pitch / sizeof(uint32_t);
    screen_width = device->framebuffer_width;
    screen_height = device->framebuffer_height;

    init = true;

    return true;
}

void draw_pixel(uint64_t x, uint64_t y, uint32_t color)
{
    if (!init)
    {
        return;
    }

    if (x >= screen_width || y >= screen_height)
    {
        return;
    }

    framebuffer[y * stride + x] = color;
}

void framebuffer_scroll_up(uint64_t pixels)
{
    if (!init)
    {
        return;
    }

    if (pixels >= screen_height)
    {
        return;
    }

    for (uint64_t i = 0; i < screen_height - pixels; i++)
    {
        for (uint64_t j = 0; j < screen_width; j++)
        {
            framebuffer[i * stride + j] = framebuffer[(i + pixels) * stride + j];
        }
    }

    for (uint64_t y = screen_height - pixels; y < screen_height; y++)
    {
        for (uint64_t x = 0; x < screen_width; x++)
        {
            framebuffer[y * stride + x] = 0;
        }
    }

    debug_print("cs");
}

uint64_t framebuffer_get_width(void)
{
    return screen_width;
}

uint64_t framebuffer_get_height(void)
{
    return screen_height;
}