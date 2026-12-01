//
// Created by meowy on 12/2/26.
//

void kernel_main(void)
{
    while (1)
    {
        __asm__ volatile ("hlt");
    }
}