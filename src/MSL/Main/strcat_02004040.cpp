#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02004040
extern "C" ARM char* strcat(char* dst, const char* src) {
    char* var0 = dst;
    while (*var0++ != 0) {
    }
    var0--;
    do {
        char var1 = *src++;
        char* var2 = var0++;
        *var2 = var1;
        if (*var2 == 0) {
            break;
        }
    } while (1);
    return dst;
}
