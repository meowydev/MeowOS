//
// Created by meowy on 12/6/26.
//

#ifndef MEOWOS_CONSOLE_H
#define MEOWOS_CONSOLE_H

#include <mwboot.h>

void console_putchar(char c, uint32_t color);
void console_print(const char* str, uint32_t color);

#endif //MEOWOS_CONSOLE_H
