#include <globaldefs.h>

struct Struct_ov003_0215e898_2 {
    unsigned char layoutMask_0_;
    signed char columnCount_1_;
    signed char rowCount_2_;
    signed char keyCount_3_;
    int pKeyIds_4_;
};

struct Struct_ov003_0215e898 {
    char unknown_0_[8];
    struct Struct_ov003_0215e898_2* unknown_8_;
    short keyGridCapacity_c_;
    short unknown_e_;
};

// USA: func_ov003_0215e898
extern "C" ARM void func_ov003_0215e898(struct Struct_ov003_0215e898* arg0, struct Struct_ov003_0215e898_2* arg1) {
    struct Struct_ov003_0215e898_2* var0;
    if (arg0->unknown_8_ == 0) {
        return;
    }
    if (arg0->keyGridCapacity_c_ <= arg0->unknown_e_) {
        return;
    }
    var0 = &arg0->unknown_8_[arg0->unknown_e_];
    var0->layoutMask_0_ = arg1->layoutMask_0_;
    var0->columnCount_1_ = arg1->columnCount_1_;
    var0->rowCount_2_ = arg1->rowCount_2_;
    var0->keyCount_3_ = arg1->keyCount_3_;
    var0->pKeyIds_4_ = arg1->pKeyIds_4_;
    arg0->unknown_e_ = arg0->unknown_e_ + 1;
}
