#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02003ff0
extern "C" ARM char* strncpy(char* dst, const char* src, unsigned int count) {
    char* dstCursor = dst;
    if (count != 0) {
        for (;;) {
            char currentCharacter = *src++;
            char* previousCursor = dstCursor;
            *dstCursor++ = currentCharacter;
            if (*previousCursor == 0) {
                if (--count != 0) {
                    do {
                        *dstCursor++ = 0;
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
