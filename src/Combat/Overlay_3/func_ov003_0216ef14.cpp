#include <globaldefs.h>
#include "Resource/Brightness.h"

extern "C" void ColorEffect_ConfigureAlphaBlend(unsigned int* out, unsigned char a, unsigned char b, unsigned char c, int d);

struct Struct_ov003_0216ef14 {
    unsigned char unknown_0_;
    unsigned char state_1_;
    unsigned char step_2_;
    char unknown_3_[0x20 - 3];
    unsigned short flags_20_;
    char unknown_22_[0x3b - 0x22];
    unsigned char blendAlpha_3b_;
};

// USA: UpdateGuestListFadeIn_ov003_0216ef14
extern "C" ARM void UpdateGuestListFadeIn_ov003_0216ef14(Struct_ov003_0216ef14* guestList) {
    GameResources* gameResources = GetGameResources();
    unsigned char blendAlpha = guestList->blendAlpha_3b_;
    if (blendAlpha >= 0x10) {
        guestList->blendAlpha_3b_ = 0x10;
        ColorEffect_ConfigureAlphaBlend((unsigned int*)0x4000050, 4, 8, 0xc, 4);
        volatile unsigned int* displayControlRegister = (volatile unsigned int*)0x4000000;
        *displayControlRegister = (*displayControlRegister & ~0x1f00) | 0x1f00;
        SetFlags04(gameResources, 0xcce);
        guestList->flags_20_ |= 0x20;
        guestList->state_1_ = 4;
        guestList->step_2_ = 0;
    } else {
        guestList->blendAlpha_3b_ = blendAlpha + 4;
        if (guestList->blendAlpha_3b_ > 0x10) {
            guestList->blendAlpha_3b_ = 0x10;
            SetFlags04(gameResources, 0xcce);
        }
        unsigned char newBlendAlpha = guestList->blendAlpha_3b_;
        ColorEffect_ConfigureAlphaBlend((unsigned int*)0x4000050, 0x18, 1, newBlendAlpha, 0x10 - newBlendAlpha);
    }
}
