#include <globaldefs.h>
#include "Resource/Brightness.h"

extern "C" void ColorEffect_ConfigureAlphaBlend(unsigned int* out, unsigned char a, unsigned char b, unsigned char c, int d);

struct Struct_ov003_0216fba0 {
    char unknown_0_[1];
    unsigned char state_1_;
    unsigned char step_2_;
    char unknown_3_[0x3b - 3];
    unsigned char blendAlpha_3b_;
    char unknown_3c_[0x48 - 0x3c];
};

// USA: AdvanceGuestListFadeOut_ov003_0216fba0
extern "C" ARM void AdvanceGuestListFadeOut_ov003_0216fba0(Struct_ov003_0216fba0* guestList) {
    ClearFlags04(GetGameResources(), 0xc8e);

    volatile unsigned short* bgControlRegisters = (volatile unsigned short*)0x4000008;
    unsigned int* blendRegisters = (unsigned int*)((char*)bgControlRegisters + 0x48);
    bgControlRegisters[0] = (bgControlRegisters[0] & ~3) | 3;
    bgControlRegisters[1] = (bgControlRegisters[1] & ~3);
    bgControlRegisters[2] = (bgControlRegisters[2] & ~3) | 1;
    bgControlRegisters[3] = (bgControlRegisters[3] & ~3) | 2;

    unsigned char blendAlpha = guestList->blendAlpha_3b_;
    ColorEffect_ConfigureAlphaBlend(blendRegisters, 0x18, 1, blendAlpha, 0x10 - blendAlpha);

    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    *displayControl = (*displayControl & ~0x1f00) | 0xf00;

    guestList->blendAlpha_3b_ -= 4;
    if (guestList->blendAlpha_3b_ == 0) {
        guestList->state_1_ = 7;
        guestList->step_2_ = 0;
    }
}
