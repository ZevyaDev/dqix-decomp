#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_0200423c
extern "C" ARM char* strstr(const char* str, const char* substr) {
    unsigned char firstCharacter;
    if (substr == 0 || (firstCharacter = *(const unsigned char*)substr) == 0) {
        return (char*)str;
    }

    unsigned char currentCharacter = *(const unsigned char*)str;
    char* cursor = (char*)str + 1;
    if (currentCharacter != 0) {
        do {
        if (currentCharacter == firstCharacter) {
            const unsigned char* candidateCursor = (const unsigned char*)cursor;
            const unsigned char* substrCursor = (const unsigned char*)substr + 1;
            unsigned char substrCharacter;
            unsigned char candidateCharacter;
            do {
                substrCharacter = *substrCursor++;
                candidateCharacter = *candidateCursor++;
            } while (candidateCharacter == substrCharacter && candidateCharacter != 0);
            if (substrCharacter == 0) {
                return cursor - 1;
            }
        }
            currentCharacter = *(const unsigned char*)cursor++;
        } while (currentCharacter != 0);
    }
    return 0;
}
