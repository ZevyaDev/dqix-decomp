#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_020041f4
extern "C" ARM char* strrchr(const char* str, int ch) {
    char soughtCharacter = (char)ch;
    char* cursor = (char*)str + 1;
    char* lastMatch = (char*)0;
    char currentCharacter = *str;
    if (currentCharacter != 0) {
        do {
            if (currentCharacter == soughtCharacter) {
                lastMatch = cursor - 1;
            }
            currentCharacter = *cursor++;
        } while (currentCharacter != 0);
    }
    if (lastMatch != 0) {
        return lastMatch;
    }
    return (soughtCharacter != 0) ? (char*)0 : cursor - 1;
}
