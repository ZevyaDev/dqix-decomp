#include <globaldefs.h>

struct Struct_ov023_021fb1c8_2 {
    int x_0_;
    int y_4_;
};

struct Struct_ov023_021fb1c8 {
    char unknown_0_[0x28];
    int positionX_28_;
    int positionY_2c_;
};

// USA: func_ov023_021fb1c8
extern "C" ARM void func_ov023_021fb1c8(struct Struct_ov023_021fb1c8* arg0, struct Struct_ov023_021fb1c8_2* arg1) {
    arg0->positionX_28_ = arg1->x_0_;
    arg0->positionY_2c_ = arg1->y_4_;
}
