#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02001a60
extern "C" ARM void* memmove(void* dst, const void* src, unsigned int length) {
    if ((const char*)src >= (const char*)dst) {
        char* dstCursor = (char*)dst;
        const char* srcCursor = (const char*)src;
        if (length != 0) {
            do {
                *dstCursor++ = *srcCursor++;
            } while (--length);
        }
        return dst;
    }
    const char* srcEnd = (const char*)src + length;
    char* dstEnd = (char*)dst + length;
    if (length != 0) {
        do {
            *--dstEnd = *--srcEnd;
        } while (--length);
    }
    return dst;
}
