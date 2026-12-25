#include <globaldefs.h>

// USA: ResetRealmOfTheMightyFlags_02011af0
extern "C" ARM void ResetRealmOfTheMightyFlags_02011af0(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    int isCelestriaTalkStarted = ((gameStateBytes + 0x6000)[0x17c] & 0x10) != 0;
#else
    int isCelestriaTalkStarted = ((gameStateBytes + 0x6000)[0x3dc] & 0x10) != 0;
#endif
#if defined(jpn)
    (gameStateBytes + 0x6000)[0x17c] = 0;
#else
    (gameStateBytes + 0x6000)[0x3dc] = 0;
#endif
    if (isCelestriaTalkStarted) {
#if defined(jpn)
        (gameStateBytes + 0x6000)[0x17c] |= 0x10;
#else
        (gameStateBytes + 0x6000)[0x3dc] |= 0x10;
#endif
    }
}
