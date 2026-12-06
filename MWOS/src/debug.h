//
// Created by meowy on 12/6/26.
//

#ifndef MEOWOS_DEBUG_H
#define MEOWOS_DEBUG_H

#ifdef DEBUGCON

void debug_char(char c);
void debug_print(const char *s);

#else

#define debug_char(...) ((void)0)
#define debug_print(...) ((void)0)

#endif

#endif //MEOWOS_DEBUG_H
