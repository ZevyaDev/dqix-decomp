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

// USA: func_02081818
extern "C" ARM void func_02081818(int arg0, void* arg1, Struct_02081818* arg2) {
    FillTextWindowRect_0204f914(arg1, arg2->colorIndex_13_4_, arg2->x_6_, arg2->y_8_,
        (short)(arg2->x_6_ + arg2->width_a_), (short)(arg2->y_8_ + arg2->height_c_));
}
