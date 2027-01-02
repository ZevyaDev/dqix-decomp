#include <globaldefs.h>

struct Struct_ov024_021f6b28 { char unknown_0_[0x14]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: ApplyMiracleSlashDamageModifier_ov024_021f6b28
extern "C" ARM int ApplyMiracleSlashDamageModifier_ov024_021f6b28(struct Struct_ov024_021f6b28* damageEstimate) {
    damageEstimate->averageDamage_1c_ = damageEstimate->averageBaseDamage_14_ * 1.25f;
    damageEstimate->minimumDamage_20_ = damageEstimate->minimumBaseDamage_18_ * 1.25f;
    return 1;
}
