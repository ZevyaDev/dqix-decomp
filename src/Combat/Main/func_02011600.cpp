#include <globaldefs.h>

// USA: ClearNextEventIdAfterMovie_02011600
extern "C" ARM void ClearNextEventIdAfterMovie_02011600(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    *(unsigned short*)(gameStateBytes + 0x6178) = 0;
#else
    *(unsigned short*)(gameStateBytes + 0x63d8) = 0;
#endif
}
