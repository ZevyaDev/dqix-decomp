#include <globaldefs.h>

// USA: ClearTreasureMapRequest_020118fc
extern "C" ARM void ClearTreasureMapRequest_020118fc(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    *(unsigned char*)(gameStateBytes + 0x61ec) = 0;
#else
    *(unsigned char*)(gameStateBytes + 0x646c) = 0;
#endif
#if defined(jpn)
    *(unsigned char*)(gameStateBytes + 0x61ed) = 0;
#else
    *(unsigned char*)(gameStateBytes + 0x646d) = 0;
#endif
#if defined(jpn)
    *(unsigned char*)(gameStateBytes + 0x61f0) = 0;
#else
    *(unsigned char*)(gameStateBytes + 0x6470) = 0;
#endif
#if defined(jpn)
    *(unsigned char*)(gameStateBytes + 0x61f1) = 0;
#else
    *(unsigned char*)(gameStateBytes + 0x6471) = 0;
#endif
#if defined(jpn)
    *(unsigned short*)(gameStateBytes + 0x61f2) = 0;
#else
    *(unsigned short*)(gameStateBytes + 0x6472) = 0;
#endif
#if defined(jpn)
    *(int*)(gameStateBytes + 0x61f8) = -1;
#else
    *(int*)(gameStateBytes + 0x6478) = -1;
#endif
#if defined(jpn)
    *(unsigned char*)(gameStateBytes + 0x61fc) = 0;
#else
    *(unsigned char*)(gameStateBytes + 0x647c) = 0;
#endif
#if defined(jpn)
    *(unsigned short*)(gameStateBytes + 0x61fe) = 0;
#else
    *(unsigned short*)(gameStateBytes + 0x647e) = 0;
#endif
}
