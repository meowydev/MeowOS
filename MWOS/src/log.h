//
// Created by meowy on 12/6/26.
//

#ifndef MEOWOS_LOG_H
#define MEOWOS_LOG_H

typedef enum
{
    LOG_INFO,
    LOG_OK,
    LOG_ERROR,
    LOG_WARN,
    LOG_FATAL
} LogLevel;

void log_print(LogLevel level, const char* message);

#endif //MEOWOS_LOG_H
