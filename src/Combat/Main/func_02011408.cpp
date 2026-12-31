#include <globaldefs.h>

// USA: ClearOpenedChestBits_02011408
extern "C" ARM void ClearOpenedChestBits_02011408(void* gameState) {
    char* gameStateBytes = (char*)gameState;
    int i;
    for (i = 0; i < 10; i++) {
#if defined(jpn)
        (gameStateBytes + i)[0x5a70] = 0;
#else
        (gameStateBytes + i)[0x5cd0] = 0;
#endif
    }
}
