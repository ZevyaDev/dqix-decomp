#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0204f174 {
    char unknown_0_[8];
    unsigned char* pCharacterData_8_;
    char unknown_c_[0x9c - 0xc];
    int state_9c_;
    int unknown_a0_;
    int characterDataSize_a4_;
    short width_a8_;
    short height_aa_;
    short tileX_ac_;
    short tileY_ae_;
    char unknown_b0_[0xc2 - 0xb0];
    short palette_c2_;
    char unknown_c4_;
    unsigned char flags_c5_;
    char unknown_c6_[2];
    short spriteWidth_c8_;
    short spriteHeight_ca_;
    char unknown_cc_[4];
    int screenDataSize_d0_;
    unsigned short* pScreenData_d4_;
};

extern "C" void FillTextWindowRect_0204f914(Struct_0204f174* textWindow, int colorIndex, short left, short top, short right, short bottom);
extern "C" void DrawTextWindowCorners_0204ea5c(Struct_0204f174* textWindow);
extern "C" void DrawTextWindowFrame_0204ecb4(Struct_0204f174* textWindow, int tileX, int tileY, short width, short height, signed char* margins);

// USA: OpenEmptyTextWindow_0204f174
extern "C" ARM void OpenEmptyTextWindow_0204f174(Struct_0204f174* textWindow, short tileX, short tileY, short width, short height,
                                  unsigned char palette, unsigned char isTransparent, unsigned char isFrameless,
                                  signed char* margins) {
    textWindow->tileX_ac_ = tileX;
    textWindow->tileY_ae_ = tileY;
    textWindow->palette_c2_ = palette;
    if (isTransparent) {
        textWindow->flags_c5_ |= 4;
    } else {
        textWindow->flags_c5_ &= ~4;
    }
    if (isFrameless) {
        textWindow->flags_c5_ |= 0x10;
    } else {
        textWindow->flags_c5_ &= ~0x10;
    }
    int screenDataSize = width * height * 2;
    if (textWindow->flags_c5_ & 1) {
        if (textWindow->width_a8_ < width) width = textWindow->width_a8_;
        if (textWindow->height_aa_ < height) height = textWindow->height_aa_;
        textWindow->spriteWidth_c8_ = width;
        textWindow->spriteHeight_ca_ = height;
        textWindow->screenDataSize_d0_ = screenDataSize;
        memset(textWindow->pCharacterData_8_, 0, textWindow->characterDataSize_a4_);
        if (!isTransparent) {
            short left = 0;
            short top = 0;
            short right = width << 3;
            short bottom = height << 3;
            if (margins) {
                top += margins[0];
                bottom -= margins[0] + margins[1];
                left += margins[2];
                right -= margins[2] + margins[3];
            }
            FillTextWindowRect_0204f914(textWindow, 0x11, left, top, right, bottom);
        }
    } else {
        textWindow->flags_c5_ |= 1;
        textWindow->width_a8_ = width;
        textWindow->height_aa_ = height;
        textWindow->characterDataSize_a4_ = width * height * 32;
        memset(textWindow->pCharacterData_8_, 0, textWindow->characterDataSize_a4_);
        if (!isTransparent) {
            short openedLeft = 0;
            short openedTop = 0;
            short openedRight = width << 3;
            short openedBottom = height << 3;
            if (margins) {
                openedTop += margins[0];
                openedBottom -= margins[0] + margins[1];
                openedLeft += margins[2];
                openedRight -= margins[2] + margins[3];
            }
            FillTextWindowRect_0204f914(textWindow, 0x11, openedLeft, openedTop, openedRight, openedBottom);
        }
        memset(textWindow->pScreenData_d4_, 0, screenDataSize);
        short windowWidth = textWindow->width_a8_;
        short windowHeight = textWindow->height_aa_;
        textWindow->spriteWidth_c8_ = windowWidth;
        textWindow->spriteHeight_ca_ = windowHeight;
        textWindow->screenDataSize_d0_ = screenDataSize;
        textWindow->state_9c_ = 1;
    }
    if (!isFrameless) {
        if (!isTransparent) DrawTextWindowCorners_0204ea5c(textWindow);
        DrawTextWindowFrame_0204ecb4(textWindow, 0, 0, width, height, margins);
    } else {
        textWindow->flags_c5_ |= 0x80;
    }
}
