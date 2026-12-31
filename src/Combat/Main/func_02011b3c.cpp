#include <globaldefs.h>

// USA: SetRealmOfTheMightyFlags_02011b3c
extern "C" ARM void SetRealmOfTheMightyFlags_02011b3c(void* gameState, unsigned char flagMask) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    (gameStateBytes + 0x6000)[0x17c] |= flagMask;
#else
    (gameStateBytes + 0x6000)[0x3dc] |= flagMask;
#endif
}
