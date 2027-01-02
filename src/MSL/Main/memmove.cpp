#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02001a60
extern "C" ARM void* memmove(void* dst, const void* src, unsigned int length) {
    if ((const char*)src >= (const char*)dst) {
        char* var0 = (char*)dst;
        const char* var1 = (const char*)src;
        if (length != 0) {
            do {
                *var0++ = *var1++;
            } while (--length);
        }
        return dst;
    }
    const char* var2 = (const char*)src + length;
    char* var3 = (char*)dst + length;
    if (length != 0) {
        do {
            *--var3 = *--var2;
        } while (--length);
    }
    return dst;
}
