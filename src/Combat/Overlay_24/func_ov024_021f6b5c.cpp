#include <globaldefs.h>

struct Struct_ov024_021f6b5c { int unknown_0_[5]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: func_ov024_021f6b5c
extern "C" ARM int func_ov024_021f6b5c(struct Struct_ov024_021f6b5c* arg0) {
    arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ * 0.75f;
    arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ * 0.75f;
    return 1;
}
