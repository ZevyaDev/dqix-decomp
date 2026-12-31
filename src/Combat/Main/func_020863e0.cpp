#include <globaldefs.h>

struct Struct_02083e28_6 {
    char unknown_0_[0x1c];
    unsigned short currHP_1c_;
    unsigned short currMP_1e_;
    char unknown_20_[0x6c - 0x20];
    unsigned short maxHP_6c_;
    unsigned short maxMP_6e_;
};

// USA: ClampHPAndMPToMax_020863e0
extern "C" ARM void ClampHPAndMPToMax_020863e0(struct Struct_02083e28_6* memberData) {
    if (memberData->maxHP_6c_ < memberData->currHP_1c_) memberData->currHP_1c_ = memberData->maxHP_6c_;
    if (memberData->maxMP_6e_ < memberData->currMP_1e_) memberData->currMP_1e_ = memberData->maxMP_6e_;
}
