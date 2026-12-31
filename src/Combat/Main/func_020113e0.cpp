#include <globaldefs.h>

struct Struct_020113e0 {
#if defined(jpn)
    char unknown1_0_[0x5a70];
#else
    char unknown_0_[0x5cd0];
#endif
    unsigned char openedChestBits_5cd0_[10];
};

// USA: SetAllOpenedChestBits_020113e0
extern "C" ARM void SetAllOpenedChestBits_020113e0(struct Struct_020113e0* gameState) {
    int i;
    for (i = 0; i < 10; i++) {
        gameState->openedChestBits_5cd0_[i] = 0xff;
    }
}
