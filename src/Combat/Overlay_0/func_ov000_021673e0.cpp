#include <globaldefs.h>

struct Struct_ov000_02161c0c_3 {
#if defined(jpn)
    char unknown1_0_[0x5ff0];
#else
    char unknown_0_[0x5e00];
#endif
    unsigned char unknown_5e00_;
    unsigned char unknown_5e01_;
    char unknown_5e02_[2];
    int unknown_5e04_[1];
};

// USA: AcquireEnemyPaletteSlot_ov000_021673e0
extern "C" ARM int AcquireEnemyPaletteSlot_ov000_021673e0(struct Struct_ov000_02161c0c_3* battleScene) {
    int i;
    for (i = 0; i < battleScene->unknown_5e00_; i++) {
        if (!(battleScene->unknown_5e01_ & (1 << i))) {
            battleScene->unknown_5e01_ |= (1 << i);
            return battleScene->unknown_5e04_[i];
        }
    }
    return 0;
}
