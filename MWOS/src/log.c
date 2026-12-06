//
// Created by meowy on 12/6/26.
//

#include "log.h"
#include "console.h"
#include <mwboot.h>

void log_print(LogLevel level, const char *message)
{
    if (message == NULL)
    {
        return;
    }

    if (level == LOG_INFO)
    {
        console_print("INFO: ", 0x00107ee6);
    }
    else if (level == LOG_OK)
    {
        console_print("[ OK ] ", 0x0010c913);
    }
    else if (level == LOG_ERROR)
    {
        console_print("[ ERROR ] ", 0x00e60909);
    }
    else if (level == LOG_WARN)
    {
        console_print("WARN: ", 0x00e6cf09);
    }
    else if (level == LOG_FATAL)
    {
        console_print("FATAL: ", 0x008c0000);
    }

    console_print(message, 0x00FFFFFF);
    console_putchar('\n', 0x00FFFFFF);
}
