#include <globaldefs.h>

// USA: ClearCanvassChoosingFlag_020119e8
extern "C" ARM void ClearCanvassChoosingFlag_020119e8(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    (gameStateBytes + 0x6000)[0x200] = 0;
#else
    (gameStateBytes + 0x6000)[0x480] = 0;
#endif
}
