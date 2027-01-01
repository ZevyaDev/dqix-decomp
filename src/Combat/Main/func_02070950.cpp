#include <globaldefs.h>

struct Struct_02070950 {
    int red_0_;
    int green_4_;
    int blue_8_;
};

struct Struct_02070950_2 {
    unsigned char isActive_0_;   // 0x0
    unsigned char unknown_1_;    // 0x1
    unsigned short color_2_;   // 0x2
    unsigned char targetLevel_4_;     // 0x4
    unsigned char unknown_5_[3]; // 0x5-0x7
    int remainingTime_8_;             // 0x8
    unsigned char unknown_c_[4]; // 0xc-0xf
    int fadeToClearFrames_10_;            // 0x10
};

// USA: StartColorFadeToColorAndBack_02070950
extern "C" ARM void StartColorFadeToColorAndBack_02070950(struct Struct_02070950_2* colorFade, struct Struct_02070950* color, int fadeToClearFrames, int frames, int targetLevel) {
    if (fadeToClearFrames < 0) {
        return;
    }
    colorFade->fadeToClearFrames_10_ = fadeToClearFrames;
    colorFade->color_2_ = color->red_0_ | (color->green_4_ << 5) | (color->blue_8_ << 10);
    colorFade->remainingTime_8_ = (int)(16.667f * (float)frames);
    colorFade->targetLevel_4_ = (unsigned char)targetLevel;
    colorFade->isActive_0_ = 1;
}
