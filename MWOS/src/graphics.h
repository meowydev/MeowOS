//
// Created by meowy on 12/6/26.
//

#ifndef MEOWOS_GRAPHICS_H
#define MEOWOS_GRAPHICS_H

#include <mwboot.h>

#define HEX(color) (0xFF##color)

bool framebuffer_init(const MWOS_LEMONDEVICE* device);

void draw_pixel(uint64_t x, uint64_t y, uint32_t color);

#endif //MEOWOS_GRAPHICS_H
