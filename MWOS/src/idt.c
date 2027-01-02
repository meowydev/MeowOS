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

typedef struct __attribute__((packed))
{
    uint16_t limit;
    uint64_t base;
} IDTDescriptor;

_Static_assert(sizeof(IDTEntry) == 16, "Invalid IDT entry size");
_Static_assert(sizeof(IDTDescriptor) == 10, "Invalid IDT descriptor size");

static IDTEntry idt[256];
static IDTDescriptor idtr;

static void idt_set_gate(uint8_t vector, uint64_t handler,
                         uint16_t selector, uint8_t attributes)
{
    idt[vector].offset_low = (uint16_t)handler;
    idt[vector].offset_mid = (uint16_t)(handler >> 16);
    idt[vector].offset_high = (uint32_t)(handler >> 32);

    idt[vector].selector = selector;
    idt[vector].attributes = attributes;
    idt[vector].ist = 0;
    idt[vector].reserved = 0;
}

extern void isr_test(void);

void idt_init(void)
{
    idtr.limit = sizeof(idt) - 1;
    idtr.base = (uint64_t)idt;

    uint16_t cs;
    __asm__ volatile ("mov %%cs, %0" : "=r"(cs));

    idt_set_gate(0x80, (uint64_t)isr_test, cs, 0x8E);
}