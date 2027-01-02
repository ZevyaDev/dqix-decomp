#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02003ff0
extern "C" ARM char* strncpy(char* dst, const char* src, unsigned int count) {
    char* var0 = dst;
    if (count != 0) {
        for (;;) {
            char var1 = *src++;
            char* var2 = var0;
            *var0++ = var1;
            if (*var2 == 0) {
                if (--count != 0) {
                    do {
                        *var0++ = 0;
                    } while (--count);
                }
                break;
            }
            if (--count == 0) {
                break;
            }
        }
    }
    return dst;
}
