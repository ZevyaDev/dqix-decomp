#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_020041b8
extern "C" ARM char* strchr(const char* str, int ch) {
    char var0 = (char)ch;
    char var1 = *str++;
    if (var1 != 0) {
        do {
            if (var1 == var0) {
                return (char*)str - 1;
            }
            var1 = *str++;
        } while (var1 != 0);
    }
    return (var0 != 0) ? (char*)0 : (char*)str - 1;
}
