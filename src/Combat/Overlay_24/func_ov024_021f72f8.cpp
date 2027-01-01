#include <globaldefs.h>

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov024_021f72f8_2 { unsigned int unknown_0_; unsigned int deftness_4_0_ : 10; };
struct Struct_ov024_021f72f8 { void* pMember_0_; char unknown_4_[0x10]; float averageBaseDamage_14_; float minimumBaseDamage_18_; float averageDamage_1c_; float minimumDamage_20_; };

// USA: func_ov024_021f72f8
extern "C" ARM int func_ov024_021f72f8(struct Struct_ov024_021f72f8* arg0) {
	int var0 = func_02053c6c((unsigned char*)arg0->pMember_0_);
	int var1 = ((struct Struct_ov024_021f72f8_2*)var0)->deftness_4_0_;
	arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ / 2.0f + (float)var1;
	arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ / 2.0f + (float)var1;
	return 1;
}
