#include <globaldefs.h>

struct Struct_ov023_021fb1c8_2 {
    int x_0_;
    int y_4_;
};

struct Struct_ov023_021fb1c8 {
    char unknown_0_[0x28];
    int positionX_28_;
    int positionY_2c_;
};

// USA: SetMenuSpritePosition_ov023_021fb1c8
extern "C" ARM void SetMenuSpritePosition_ov023_021fb1c8(struct Struct_ov023_021fb1c8* menuSprite, struct Struct_ov023_021fb1c8_2* position) {
    menuSprite->positionX_28_ = position->x_0_;
    menuSprite->positionY_2c_ = position->y_4_;
}
