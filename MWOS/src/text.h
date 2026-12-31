//
// Created by meowy on 12/6/26.
//

#ifndef MEOWOS_TEXT_H
#define MEOWOS_TEXT_H

#include <mwboot.h>

void draw_char(uint64_t x, uint64_t y, char c,uint32_t color);
void draw_string(uint64_t x, uint64_t y, const char *str, uint32_t color);

#define CHAR_WIDTH 8
#define CHAR_HEIGHT 16

#endif //MEOWOS_TEXT_H
