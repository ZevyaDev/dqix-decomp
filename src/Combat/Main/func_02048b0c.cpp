#include <globaldefs.h>

extern "C" void InitModifiableCombatStats_020891cc(void* stats);

struct Struct_02048b0c_3 {
    unsigned short currHP_0_;
    unsigned short currMP_2_;
    char unknown_4_[0x10];
    unsigned int statusFlags_14_;
    char unknown_18_[0xc];
    unsigned char tensionStage_24_;
};

struct Struct_02048b0c {
    unsigned int statusFlags_0_;
    unsigned short currHP_4_;
    unsigned short currMP_6_;
    unsigned char unknown_8_;
};

struct Struct_02048b0c_2 {
    char unknown_0_[0x130];
    struct Struct_02048b0c* unknown_130_;
    unsigned int unknown_134_;
    struct Struct_02048b0c_3* unknown_138_;
};

// USA: func_02048b0c
extern "C" ARM void func_02048b0c(struct Struct_02048b0c_2* arg0, int arg1) {
    arg0->unknown_130_->currHP_4_ = arg0->unknown_138_->currHP_0_;
    arg0->unknown_130_->currMP_6_ = arg0->unknown_138_->currMP_2_;

    int var0;
    var0 = arg0->unknown_138_->tensionStage_24_;
    var0 = var0 - 1;
    if (var0 < 0) {
        var0 = 0;
    }
    if (arg1 != 0)
        arg0->unknown_130_->unknown_8_ = var0;
    else
        arg0->unknown_130_->unknown_8_ = 0;

    arg0->unknown_130_->statusFlags_0_ = 0;

    if ((arg0->unknown_138_->statusFlags_14_ & 2) != 0) {
        arg0->unknown_130_->statusFlags_0_ |= 2;
    }
    if ((arg0->unknown_138_->statusFlags_14_ & 1) != 0) {
        arg0->unknown_130_->statusFlags_0_ = 1;
    }
    if ((arg0->unknown_138_->statusFlags_14_ & 4) != 0) {
        arg0->unknown_130_->statusFlags_0_ |= 4;
    }

    InitModifiableCombatStats_020891cc(arg0->unknown_138_);
}