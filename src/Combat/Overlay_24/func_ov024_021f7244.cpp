#include <globaldefs.h>

extern "C" unsigned short GetLevel_0202053c(void* gameObject);

struct Struct_ov024_021f7244 { void* pMember_0_; char unknown_4_[0x10]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: func_ov024_021f7244
extern "C" ARM int func_ov024_021f7244(struct Struct_ov024_021f7244* arg0) {
	GetLevel_0202053c(arg0->pMember_0_);
	arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ / 4.0f + 5.0f;
	arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ / 4.0f + 5.0f;
	return 1;
}
