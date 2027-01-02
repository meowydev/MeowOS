//
// Created by meowy on 12/6/26.
//

#include "console.h"
#include <mwboot.h>

#include "debug.h"
#include "text.h"
#include "graphics.h"

static uint64_t cursor_x = 0;
static uint64_t cursor_y = 0;

void console_putchar(char c, uint32_t color)
{

    if (c == '\b')
    {
        if (cursor_x == 0)
        {
            if (cursor_y < CHAR_HEIGHT)
                return;

            // step back onto the last column of the wrapped line above
            cursor_y -= CHAR_HEIGHT;
            cursor_x = (framebuffer_get_width() / CHAR_WIDTH) * CHAR_WIDTH;
        }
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

    if (cursor_x + CHAR_WIDTH > framebuffer_get_width())
    {
        cursor_x = 0;
        cursor_y += CHAR_HEIGHT;
    }

    while (cursor_y >= framebuffer_get_height())
    {
        framebuffer_scroll_up(CHAR_HEIGHT);
        cursor_y -= CHAR_HEIGHT;
    }

    draw_char(cursor_x, cursor_y, c, color);
    debug_char(c);
    cursor_x += CHAR_WIDTH;

    // if (c == 'm')
    // {
    //     uint64_t coords[] = {cursor_x, cursor_y};
    //
    //     for (int j = 0; j < 2; j++)
    //     {
    //         char buf[21];
    //         int i = 20;
    //         uint64_t value = coords[j];
    //         buf[i] = '\0';
    //
    //         do
    //         {
    //             buf[--i] = '0' + value % 10;
    //             value /= 10;
    //         } while (value);
    //
    //         debug_print(j == 0 ? "X:" : "Y:");
    //         debug_print(&buf[i]);
    //     }
    // }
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
