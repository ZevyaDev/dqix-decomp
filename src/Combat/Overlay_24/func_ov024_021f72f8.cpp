#include <globaldefs.h>

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov024_021f72f8_2 { unsigned int unknown_0_; unsigned int deftness_4_0_ : 10; };
struct Struct_ov024_021f72f8 { void* pMember_0_; char unknown_4_[0x10]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: ApplyDeftnessDamageModifier_ov024_021f72f8
extern "C" ARM int ApplyDeftnessDamageModifier_ov024_021f72f8(struct Struct_ov024_021f72f8* damageEstimate) {
	int memberData = func_02053c6c((unsigned char*)damageEstimate->pMember_0_);
	int deftness = ((struct Struct_ov024_021f72f8_2*)memberData)->deftness_4_0_;
	damageEstimate->averageDamage_1c_ = damageEstimate->averageBaseDamage_14_ / 2.0f + (float)deftness;
	damageEstimate->minimumDamage_20_ = damageEstimate->minimumBaseDamage_18_ / 2.0f + (float)deftness;
	return 1;
}
