#include <globaldefs.h>

struct Struct_ov024_021f71a8 { int unknown_0_[5]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: ApplyOneAndAHalfDamageModifier_ov024_021f71a8
extern "C" ARM int ApplyOneAndAHalfDamageModifier_ov024_021f71a8(struct Struct_ov024_021f71a8* damageEstimate) {
    damageEstimate->averageDamage_1c_ = damageEstimate->averageBaseDamage_14_ * 1.5f;
    damageEstimate->minimumDamage_20_ = damageEstimate->minimumBaseDamage_18_ * 1.5f;
    return 1;
}
