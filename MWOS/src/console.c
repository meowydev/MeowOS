//
// Created by meowy on 12/6/26.
//

#include "console.h"
#include <mwboot.h>
#include "text.h"
#include "graphics.h"

static uint64_t cursor_x = 0;
static uint64_t cursor_y = 0;

void console_putchar(char c, uint32_t color)
{

    if (c == '\b')
    {
        if (cursor_x == 0)
            return;
        cursor_x -= CHAR_WIDTH;
        draw_char(cursor_x, cursor_y, 0x7F, 0x00000000);
        return;
    }

    if (c == '\n')
    {
        cursor_x = 0;
        cursor_y += CHAR_HEIGHT;
        return;
    }

    if (cursor_x >= framebuffer_get_width())
    {
        cursor_x = 0;
        cursor_y += CHAR_HEIGHT;
    }

    if (cursor_y >= framebuffer_get_height())
    {
        framebuffer_scroll_up(CHAR_HEIGHT);
        cursor_y += CHAR_HEIGHT;
    }

    draw_char(cursor_x, cursor_y, c, color);
    cursor_x += CHAR_WIDTH;
}

void console_print(const char *str, uint32_t color)
{
    if (str == NULL)
        return;

    while (*str != '\0')
    {
        console_putchar(*str, color);
        str++;
    }
}
