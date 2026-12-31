//
// Created by meowy on 12/7/26.
//

#ifndef MEOWOS_STRINGTOOLS_H
#define MEOWOS_STRINGTOOLS_H

static bool streql(const char *a, const char *b)
{
    while (*a == *b)
    {
        if (*a == '\0')
            return true;

        a++;
        b++;
    }

    return false;
}

#endif //MEOWOS_STRINGTOOLS_H
