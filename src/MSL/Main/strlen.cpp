#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02003f0c
extern "C" ARM unsigned int strlen(const char* str) {
    unsigned int var0 = (unsigned int)-1;
    do {
        var0++;
    } while (*str++ != 0);
    return var0;
}
