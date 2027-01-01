#include <globaldefs.h>
#if defined(jpn)
#include "std_library_functions.h"
#endif

struct Struct_0203c0cc {
#if defined(jpn)
    char unknown_0_[0x14];
    int x_14_;
    int y_18_;
    int lineHeight_1c_;
    int characterWidth_20_;
    int paletteIndex_24_;
    int alignment_28_;
    int priority_2c_;
    unsigned int rotScaleDataIndex_30_0_ : 16;
    unsigned int unknown_32_0_ : 8;
    unsigned int unknown_33_0_ : 8;
    int objMode_34_;
#else
    int unknown1_0_;
    int y_4_;
    int paletteIndex_8_;
    int alignment_c_;
    int priority_10_;
    short slotIndex_14_;
#endif
};

// USA: InitSpriteText_0203c0cc
extern "C" ARM void InitSpriteText_0203c0cc(struct Struct_0203c0cc* spriteText) {
#if defined(jpn)
    memset(spriteText->unknown_0_, -1, sizeof(spriteText->unknown_0_));
    spriteText->y_18_ = 0;
    spriteText->x_14_ = 0;
    spriteText->lineHeight_1c_ = 16;
    spriteText->characterWidth_20_ = 12;
    spriteText->paletteIndex_24_ = 0;
    spriteText->priority_2c_ = 0;
    spriteText->rotScaleDataIndex_30_0_ = 0;
    spriteText->unknown_32_0_ = 0;
    spriteText->objMode_34_ = 0;
    spriteText->alignment_28_ = 0;
#else
    spriteText->y_4_ = 0;
    spriteText->unknown1_0_ = 0;
    spriteText->paletteIndex_8_ = 0;
    spriteText->priority_10_ = 0;
    spriteText->alignment_c_ = 0;
    spriteText->slotIndex_14_ = -1;
#endif
}
