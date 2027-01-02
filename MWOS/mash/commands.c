//
// Created by meowy on 12/7/26.
//

#include "commands.h"
#include "../src/console.h"

static void cmd_help(int argc, char **argv)
{
    // List all commands
    for (size_t i = 0; i < command_count; ++i) {
        console_print(commands[i].name, WHITE);
        console_putchar('-', WHITE);
        console_print(commands[i].desc, WHITE);
        console_putchar('\n', WHITE);
    }
}

static void cmd_about(int argc, char **argv)
{
    console_print("MeowOS 1.1\n", WHITE);
    console_putchar('\n', WHITE);
    console_print("Mash Latest", 0x0000ffff);
}

static void cmd_echo(int argc, char **argv)
{
    for (int i = 1; i < argc; ++i) {
        console_print(argv[i], WHITE);
        console_putchar(' ', WHITE);
    }
    console_putchar('\n', WHITE);
}

const MashCommand commands[] = {
    {"help", "Display commands", cmd_help},
    {"about", "Display information about MeowOS", cmd_about},
    {"echo", "Say a command", cmd_echo}
};

const size_t command_count = sizeof(commands) / sizeof(MashCommand);