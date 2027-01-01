#include <globaldefs.h>

// USA: CheckAOSSTextCharacters_ov031_0221d270
extern "C" THUMB int CheckAOSSTextCharacters_ov031_0221d270(const unsigned char* text, int length) {
    int characterIndex = 0;
    if (characterIndex < length) {
        do {
            unsigned char character = *text;
            text++;
            if (character < 0x20 || character > 0x7f) return -1;
            characterIndex++;
        } while (characterIndex < length);
    }
    return 0;
}
