#include <globaldefs.h>

struct Struct_ov024_021f6fb0 { char unknown_0_[0x14]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: ApplyParallaxDamageModifier_ov024_021f6fb0
extern "C" ARM int ApplyParallaxDamageModifier_ov024_021f6fb0(struct Struct_ov024_021f6fb0* damageEstimate) {
    damageEstimate->averageDamage_1c_ = damageEstimate->averageBaseDamage_14_ * 1.3f;
    damageEstimate->minimumDamage_20_ = damageEstimate->minimumBaseDamage_18_ * 1.3f;
    return 1;
}
