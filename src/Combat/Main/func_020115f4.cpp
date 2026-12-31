#include <globaldefs.h>

// USA: SetNextEventIdAfterMovie_020115f4
extern "C" ARM void SetNextEventIdAfterMovie_020115f4(void* gameState, unsigned short nextEventId) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    *(unsigned short*)(gameStateBytes + 0x6178) = nextEventId;
#else
    *(unsigned short*)(gameStateBytes + 0x63d8) = nextEventId;
#endif
}
