#include <globaldefs.h>

struct Struct_020813ec_3 {
    char unknown_0_[0xa];
    short tileX_a_;
    short tileY_c_;
    short width_e_;
    short height_10_;
    unsigned char palette_12_0_ : 4;
    unsigned char unknown_12_4_ : 4;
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

// USA: func_02081498
extern "C" ARM void func_02081498(void* arg0, void* arg1, struct Struct_020813ec_3* arg2) {
    int var0 = (arg2->flags_15_ & 2) != 0;
    OpenEmptyTextWindow_0204f174(arg1, arg2->tileX_a_, arg2->tileY_c_, arg2->width_e_, arg2->height_10_, arg2->palette_12_0_, arg2->unknown_12_4_, var0, 0);
    if (arg2->flags_15_ & 1) {
        DrawTextWindowPageArrows_0204fae8(arg1);
    }
    DrawMenuLayoutWindowHorizontalLines_02081530(arg0, arg1, (struct Struct_02081498*)arg2);
}
