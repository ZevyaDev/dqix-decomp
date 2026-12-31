#include <globaldefs.h>

// USA: GetNextEventIdAfterMovie_020115e8
extern "C" ARM unsigned short GetNextEventIdAfterMovie_020115e8(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    return *(unsigned short*)(gameStateBytes + 0x6178);
#else
    return *(unsigned short*)(gameStateBytes + 0x63d8);
#endif
}
