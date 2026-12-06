//
// Created by meowy on 12/6/26.
//

#include "debug.h"
#include <mwboot.h>

#ifdef DEBUGCON

void debug_char(char c)
{
    __asm__ volatile ("outb %0, %1" :: "a"((uint8_t)c), "Nd"((uint16_t)0xE9));
}

void debug_print(const char *s)
{
    for (int i = 0; s[i] != '\0'; i++)
    {
        debug_char(s[i]);
    }
    debug_char('\n');
}

#endif
