#include <globaldefs.h>

struct Struct_ov003_0215e510 {
    short x_0_;
    short y_2_;
    int pCharacter_4_;
    int pSecondCharacter_8_;
    unsigned char layoutMask_c_;
    unsigned char keyType_d_;
    unsigned char sizeType_e_;
    unsigned char unknown_f_;
    short keyId_10_;
    unsigned char unknown_12_;
    unsigned char unknown_13_;
};

struct Struct_ov003_0215e790 {
    struct Struct_ov003_0215e510* unknown_0_;
    short unknown_4_;
    short unknown_6_;
};

// USA: func_ov003_0215e790
extern "C" ARM void func_ov003_0215e790(struct Struct_ov003_0215e790* arg0, struct Struct_ov003_0215e510* arg1) {
    if (arg0->unknown_0_ == NULL) {
        return;
    }
    if (arg0->unknown_4_ <= arg0->unknown_6_) {
        return;
    }
    struct Struct_ov003_0215e510* var0 = &arg0->unknown_0_[arg0->unknown_6_];
    var0->x_0_ = arg1->x_0_;
    var0->y_2_ = arg1->y_2_;
    var0->pCharacter_4_ = arg1->pCharacter_4_;
    var0->pSecondCharacter_8_ = arg1->pSecondCharacter_8_;
    var0->layoutMask_c_ = arg1->layoutMask_c_;
    var0->keyType_d_ = arg1->keyType_d_;
    var0->sizeType_e_ = arg1->sizeType_e_;
    var0->unknown_f_ = arg1->unknown_f_;
    var0->keyId_10_ = arg1->keyId_10_;
    var0->unknown_12_ = arg1->unknown_12_;
    var0->unknown_13_ = arg1->unknown_13_;
    arg0->unknown_6_++;
}
