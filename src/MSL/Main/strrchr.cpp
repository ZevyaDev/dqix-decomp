#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_020041f4
extern "C" ARM char* strrchr(const char* str, int ch) {
    char var0 = (char)ch;
    char* var1 = (char*)str + 1;
    char* var2 = (char*)0;
    char var3 = *str;
    if (var3 != 0) {
        do {
            if (var3 == var0) {
                var2 = var1 - 1;
            }
            var3 = *var1++;
        } while (var3 != 0);
    }
    if (var2 != 0) {
        return var2;
    }
    return (var0 != 0) ? (char*)0 : var1 - 1;
}
