#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02004040
extern "C" ARM char* strcat(char* dst, const char* src) {
    char* dstEnd = dst;
    while (*dstEnd++ != 0) {
    }
    dstEnd--;
    do {
        char character = *src++;
        char* writePosition = dstEnd++;
        *writePosition = character;
        if (*writePosition == 0) {
            break;
        }
    } while (1);
    return dst;
}
