#include <globaldefs.h>

struct Struct_ov024_021f6dd4 { int unknown_0_[5]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: func_ov024_021f6dd4
extern "C" ARM int func_ov024_021f6dd4(struct Struct_ov024_021f6dd4* arg0) {
    arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ * 2.0f;
    arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ * 2.0f;
    return 1;
}
