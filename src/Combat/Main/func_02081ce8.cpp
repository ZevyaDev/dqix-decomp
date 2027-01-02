#include <globaldefs.h>

struct Struct_02081ce8 {
    float value_0_;
    char unknown_4_[0x6 - 0x4];
    short x_6_;
    short y_8_;
    char width_a_;
    char unknown_b_;
    char height_c_;
    char unknown_d_[0x13 - 0xd];
    unsigned char fontSize_13_0_ : 4;
    unsigned char color_13_4_ : 4;
    char unknown_14_[0x28 - 0x14];
    short offsetX_28_;
    unsigned char flags_2a_;
};

extern "C" void __clear(void* arg0, int arg1);
extern "C" int sprintf(char* arg0, const char* arg1, ...);
extern "C" int GetTextWidth_020420e8(void* text, void* font);
extern "C" void DrawTextWindowTextAt_0204f41c(int textWindow, short x, short y, void* text, int fontSize, int initialColor, void* textWidth, void* textHeight, int font);
extern char gOneDecimalPlaceFormat_020f0ff2;

// USA: func_02081ce8
extern "C" ARM void func_02081ce8(void* arg0, int arg1, struct Struct_02081ce8* arg2, int arg3) {
    int var0 = arg2->color_13_4_;
    if (arg2->flags_2a_ & 4) {
        var0 = 5;
    }
    char var1[0x40];
    __clear(var1, 0x40);
    sprintf(var1, &gOneDecimalPlaceFormat_020f0ff2, (double)arg2->value_0_);
    int var2 = GetTextWidth_020420e8(var1, 0);
    int var3 = arg2->fontSize_13_0_;
    short var4 = (short)((arg2->x_6_ + arg2->offsetX_28_) - var2);
    DrawTextWindowTextAt_0204f41c(arg1, var4, arg2->y_8_, var1, var3, var0, &arg2->width_a_, &arg2->height_c_, 0);
}
