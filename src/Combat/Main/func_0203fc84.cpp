#include <globaldefs.h>

struct Struct_0203fc84 {
    char unknown_0_[0x2C];
    unsigned short alpha_2c_;
};

// USA: SetNPCSpriteAlpha_0203fc84
extern "C" ARM void SetNPCSpriteAlpha_0203fc84(struct Struct_0203fc84* sprite, int alpha) {
    if (alpha > 0x1F) {
        alpha = 0x1F;
    } else if (alpha < 0) {
        alpha = 0;
    }
    sprite->alpha_2c_ = alpha;
}
