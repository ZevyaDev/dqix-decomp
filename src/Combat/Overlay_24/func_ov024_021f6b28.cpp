#include <globaldefs.h>

struct Struct_ov024_021f6b28 { char unknown_0_[0x14]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: func_ov024_021f6b28
extern "C" ARM int func_ov024_021f6b28(struct Struct_ov024_021f6b28* arg0) {
    arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ * 1.25f;
    arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ * 1.25f;
    return 1;
}
