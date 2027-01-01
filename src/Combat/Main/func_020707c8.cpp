#include <globaldefs.h>
#include "GameState/GameState.h"


extern "C" void DrawColorFade_0207051c(void* colorFade, unsigned short color, int alpha);

struct Struct_020707c8 {
    unsigned char isActive_0_;
    char unknown_1_;
    unsigned short color_2_;
    unsigned char targetLevel_4_;
    char unknown_5_[3];
    int unknown_8_;
    float level_c_;
    int fadeToClearFrames_10_;
};

// USA: UpdateColorFade_020707c8
extern "C" ARM void UpdateColorFade_020707c8(struct Struct_020707c8* colorFade) {
    int var0 = GameState::GetInstance()->GetEffectiveDeltaTime();
    int var1 = colorFade->unknown_8_;
    if (var1 > 0) {
        colorFade->level_c_ += (float)var0 * (((float)colorFade->targetLevel_4_ - colorFade->level_c_) / (float)var1);
    }
    colorFade->unknown_8_ -= var0;
    if (colorFade->unknown_8_ <= 0) {
        colorFade->level_c_ = (float)colorFade->targetLevel_4_;
        colorFade->unknown_8_ = 0;
        if (colorFade->targetLevel_4_ == 1) colorFade->isActive_0_ = 0;
    }
    DrawColorFade_0207051c(colorFade, colorFade->color_2_, (int)colorFade->level_c_);
    if (colorFade->unknown_8_ > 0) return;
    if (colorFade->fadeToClearFrames_10_ <= 0) return;
    colorFade->unknown_8_ = (int)((float)colorFade->fadeToClearFrames_10_ * 16.66699981689453f);
    colorFade->targetLevel_4_ = 1;
    colorFade->fadeToClearFrames_10_ = 0;
}
