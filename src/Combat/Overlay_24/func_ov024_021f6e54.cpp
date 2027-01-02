#include <globaldefs.h>

struct Struct_ov024_021f6e54 { char unknown_0_[0x14]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: ApplyThirtyPercentDamageModifier_ov024_021f6e54
extern "C" ARM int ApplyThirtyPercentDamageModifier_ov024_021f6e54(struct Struct_ov024_021f6e54* damageEstimate) {
    damageEstimate->averageDamage_1c_ = damageEstimate->averageBaseDamage_14_ * 0.3f;
    damageEstimate->minimumDamage_20_ = damageEstimate->minimumBaseDamage_18_ * 0.3f;
    return 1;
}
