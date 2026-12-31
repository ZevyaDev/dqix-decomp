#include <globaldefs.h>

extern "C" unsigned short GetLevel_0202053c(void* gameObject);

struct Struct_ov024_021f70bc { void* pMember_0_; char unknown_4_[0x18]; float averageDamage_1c_; float minimumDamage_20_; };

// USA: func_ov024_021f70bc
extern "C" ARM int func_ov024_021f70bc(struct Struct_ov024_021f70bc* arg0) {
	int var0 = GetLevel_0202053c(arg0->pMember_0_) * 2;
	arg0->averageDamage_1c_ = (float)(var0 + 125);
	arg0->minimumDamage_20_ = (float)(var0 + 125) * 0.85f;
	return 1;
}
