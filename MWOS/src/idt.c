//
// Created by meowy on 1/2/27.
//

#include "idt.h"

typedef struct __attribute__((packed))
{
    uint16_t offset_low;
    uint16_t selector;
    uint8_t ist;
    uint8_t attributes;
    uint16_t offset_mid;
    uint32_t offset_high;
    uint32_t reserved;
} IDTEntry;

_Static_assert(sizeof(IDTEntry) == 16, "Invalid IDT entry size");