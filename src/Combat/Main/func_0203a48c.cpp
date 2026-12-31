#include <globaldefs.h>

struct Struct_0203a48c_2 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_0203a48c {
    unsigned short number_0_;
    unsigned short offsetY_2_;
    unsigned char offsetX_4_;
    unsigned char framesLeft_5_;
    unsigned char digitCount_6_;
    unsigned char kind_7_;
    unsigned short frameScaleVelocity_8_;
    unsigned short frameScale_a_;
    int worldPositionX_c_;
    int worldPositionY_10_;
    int worldPositionZ_14_;
};

struct Struct_0203a48c_3 {
    char unknown_0_[0x550];
    struct Struct_0203a48c unknown_550_[16];
    char unknown_6d0_[4];
    int unknown_6d4_;
};

// USA: func_0203a48c
extern "C" ARM void func_0203a48c(Struct_0203a48c_3* arg0, int arg1, Struct_0203a48c_2* arg2, int arg3, int arg4, int arg5) {
    int var0;
    int var1;
    struct Struct_0203a48c* var2;

    var0 = arg1;
    var1 = 0;
    while (var0 > 0) {
        var0 = var0 / 10;
        var1++;
    }
    if (var1 == 0) {
        return;
    }

    var2 = &arg0->unknown_550_[arg0->unknown_6d4_];
    var2->framesLeft_5_ = 0x25;
    var2->number_0_ = arg1;
    var2->worldPositionX_c_ = arg2->unknown_0_;
    var2->worldPositionY_10_ = arg2->unknown_4_;
    var2->worldPositionZ_14_ = arg2->unknown_8_;
    var2->offsetX_4_ = arg4;
    var2->offsetY_2_ = arg5;
    var2->digitCount_6_ = var1;
    var2->frameScaleVelocity_8_ = 0x358 - 0x25;
    var2->frameScale_a_ = 0x1333;
    var2->kind_7_ = arg3;

    arg0->unknown_6d4_ = arg0->unknown_6d4_ + 1;
    if (arg0->unknown_6d4_ >= 0x10) {
        arg0->unknown_6d4_ = 0;
    }
}
