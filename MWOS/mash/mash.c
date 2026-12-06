//
// Created by meowy on 12/7/26.
//

#include "mash.h"
#include <mwboot.h>

#include "commands.h"
#include "../src/console.h"
#include "../src/log.h"
#include "../lib/stringtools.h"

static char input_buffer[256];
static uint64_t input_length = 0;

static void mash_execute(const char* command)
{
    if (command == NULL || command[0] == '\0')
        return;

    for (size_t i = 0; i < command_count; i++)
    {
        if (streql(command, commands[i].name))
        {
            commands[i].handler();
            return;
        }
    }
    console_print("Unknown command\n", WHITE);
}


static void mash_prompt(void)
{
    console_print("mash> ", WHITE);
}

void mash_init(void)
{
    input_length = 0;
    log_print(LOG_OK, "Mash started successfully");
    console_print("Welcome to Mash!\n", WHITE);
    mash_prompt();
}

void mash_input(char c)
{
    if (c == '\b')
    {
        if (input_length > 0)
        {
            input_length--;
            console_putchar('\b', WHITE);
        }
        return;
    }

    if (c == '\n')
    {
        input_buffer[input_length] = '\0';
        console_putchar('\n', WHITE);
        mash_execute(input_buffer);
        console_putchar('\n', WHITE);
        input_length = 0;
        mash_prompt();
        return;
    }

    if (input_length >= sizeof(input_buffer) - 1 )
        return;

    input_buffer[input_length] = c;
    input_length++;
    console_putchar(c, WHITE);
}