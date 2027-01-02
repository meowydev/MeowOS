//
// Created by meowy on 12/7/26.
//

#ifndef MEOWOS_COMMANDS_H
#define MEOWOS_COMMANDS_H

#include <mwboot.h>

typedef void (*MashCommandHandler)(int argc, char **argv);

typedef struct
{
    const char *name;
    const char *desc;
    MashCommandHandler handler;
} MashCommand;

extern const MashCommand commands[];
extern const size_t command_count;

#endif //MEOWOS_COMMANDS_H
