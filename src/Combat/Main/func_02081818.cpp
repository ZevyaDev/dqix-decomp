#include <globaldefs.h>

struct Struct_02081818 {
    char unknown_0_[6];
    short x_6_;    // 0x6
    short y_8_;    // 0x8
    short width_a_;    // 0xa
    short height_c_;    // 0xc
    char unknown_e_[5];
    unsigned char unknown_13_0_ : 4;   // 0x13 bits[3:0]
    unsigned char colorIndex_13_4_ : 4;   // 0x13 bits[7:4]
};

extern "C" void FillTextWindowRect_0204f914(void*, int, int, int, int, int);

// USA: DrawMenuLayoutRectEntry_02081818
extern "C" ARM void DrawMenuLayoutRectEntry_02081818(int menuLayout, void* textWindow, Struct_02081818* textEntry) {
    FillTextWindowRect_0204f914(textWindow, textEntry->colorIndex_13_4_, textEntry->x_6_, textEntry->y_8_,
        (short)(textEntry->x_6_ + textEntry->width_a_), (short)(textEntry->y_8_ + textEntry->height_c_));
}
