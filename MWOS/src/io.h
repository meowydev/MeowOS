//
// Created by meowy on 1/1/27.
//

#ifndef MEOWOS_IO_H
#define MEOWOS_IO_H
#include <mwboot.h>  // this is our own pre defined header or whatever that thing is called

static inline uint8_t inb(uint16_t port)
{
    uint8_t value;

    __asm__ volatile ("inb %1, %0"
                      : "=a"(value)
                      : "Nd"(port));

    return value;
}

static inline void outb(uint16_t port, uint8_t value)
{
    __asm__ volatile ("outb %0, %1" : : "a"(value), "Nd"(port));
}

#endif //MEOWOS_IO_H