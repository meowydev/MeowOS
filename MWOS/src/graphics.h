//
// Created by meowy on 12/6/26.
//

#ifndef MEOWOS_GRAPHICS_H
#define MEOWOS_GRAPHICS_H

#include <mwboot.h>

#define HEX(color) (0xFF##color)

uint64_t framebuffer_get_width(void);

uint64_t framebuffer_get_height(void);

bool framebuffer_init(const MWOS_LEMONDEVICE* device);

void draw_pixel(uint64_t x, uint64_t y, uint32_t color);

void framebuffer_scroll_up(uint64_t pixels);

#endif //MEOWOS_GRAPHICS_H
