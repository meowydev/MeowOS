//
// Created by meowy on 12/6/26.
//

#include "text.h"
#include "graphics.h"
#include "fonts/bitmap.h"

#define CHAR_WIDTH 8
#define CHAR_HEIGHT 16

void draw_char(uint64_t x, uint64_t y, char c,uint32_t color)
{
    if (c == '\0')
        return;

    uint8_t index = (uint8_t)c;

    if (index >= 128)
    {
        return;
    }

    const uint8_t *bitmap = font8x16_basic[index];

    for (int i = 0; i < CHAR_HEIGHT; i++)
    {
        for (int j = 0; j < CHAR_WIDTH; j++)
        {
            uint8_t bit = ((uint8_t)bitmap[i] >> j) & 1;
            if (bit)
            {
                draw_pixel(x + j, y + i, color);
            }
        }
    }
}

void draw_string(uint64_t x, uint64_t y, const char *str, uint32_t color)
{
    if (str == NULL)
        return;

    while (*str)
    {
        draw_char(x, y, *str++, color);
        x += CHAR_WIDTH;
    }
}