#include <globaldefs.h>

extern "C" void DrawTextWindowHorizontalLine_0204f3bc(void* textWindow, int y);

struct Struct_02081498 {
    char unknown_0_[4];
    short* pHorizontalLineYs_4_;
    char unknown_8_[0x14 - 8];
    unsigned char horizontalLineCount_14_;
};

// USA: DrawMenuLayoutWindowHorizontalLines_02081530
extern "C" ARM void DrawMenuLayoutWindowHorizontalLines_02081530(void* menuLayout, void* textWindow, struct Struct_02081498* windowEntry) {
    unsigned char i;
    if (windowEntry == NULL) {
        return;
    }
    for (i = 0; i < windowEntry->horizontalLineCount_14_; i++) {
        DrawTextWindowHorizontalLine_0204f3bc(textWindow, windowEntry->pHorizontalLineYs_4_[i]);
    }
}
