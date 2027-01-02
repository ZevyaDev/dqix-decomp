#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_020041b8
extern "C" ARM char* strchr(const char* str, int ch) {
    char soughtCharacter = (char)ch;
    char currentCharacter = *str++;
    if (currentCharacter != 0) {
        do {
            if (currentCharacter == soughtCharacter) {
                return (char*)str - 1;
            }
            currentCharacter = *str++;
        } while (currentCharacter != 0);
    }
    return (soughtCharacter != 0) ? (char*)0 : (char*)str - 1;
}
