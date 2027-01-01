#include <globaldefs.h>

struct Struct_020813ec_3 {
    char unknown_0_[0xa];
    short tileX_a_;
    short tileY_c_;
    short width_e_;
    short height_10_;
    unsigned char palette_12_0_ : 4;
    unsigned char isTransparent_12_4_ : 4;
    char unknown_13_[2];
    unsigned char flags_15_;
};

extern "C" void OpenEmptyTextWindow_0204f174(void* textWindow, short tileX, short tileY, short width, int height, int palette, int isTransparent, int isFrameless, int margins);
extern "C" void DrawTextWindowPageArrows_0204fae8(void* textWindow);

struct Struct_02081498 {
    char unknown_0_[4];
    short* pHorizontalLineYs_4_;
    char unknown_8_[0x14 - 8];
    unsigned char horizontalLineCount_14_;
};
extern "C" void DrawMenuLayoutWindowHorizontalLines_02081530(void* menuLayout, void* textWindow, struct Struct_02081498* windowEntry);

// USA: OpenEmptyMenuLayoutWindow_02081498
extern "C" ARM void OpenEmptyMenuLayoutWindow_02081498(void* menuLayout, void* textWindow, struct Struct_020813ec_3* windowEntry) {
    int isFrameless = (windowEntry->flags_15_ & 2) != 0;
    OpenEmptyTextWindow_0204f174(textWindow, windowEntry->tileX_a_, windowEntry->tileY_c_, windowEntry->width_e_, windowEntry->height_10_, windowEntry->palette_12_0_, windowEntry->isTransparent_12_4_, isFrameless, 0);
    if (windowEntry->flags_15_ & 1) {
        DrawTextWindowPageArrows_0204fae8(textWindow);
    }
    DrawMenuLayoutWindowHorizontalLines_02081530(menuLayout, textWindow, (struct Struct_02081498*)windowEntry);
}
