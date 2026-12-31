#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2*, int, unsigned int*, unsigned int*);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetTaskCallback_ov031_0223e2b8(void*, int);
extern "C" void func_ov031_0223701c(void*);

struct Struct_ov031_02236f88 { void* pSprites_0_[5]; int unknown_14_; };
struct Struct_ov031_02290d04_11 { void* unknown_0_; Struct_ov031_02236f88* pStepIndicator_4_; void* unknown_8_; void* unknown_c_; };
extern Struct_ov031_02290d04_11 gSubBG1ScreenData_ov031_02290d04;

// USA: func_ov031_02236f88
extern "C" ARM void func_ov031_02236f88(void* arg0) {
	unsigned int var0, var1;
	GetSpritePosition_ov031_0223bd28((OAMAllocation_ov031_02222f44_2*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pSprites_0_[4], 0, &var0, &var1);
	var0 = var0 - 8;
	if ((int)var0 > 0x98) {
		SetSpritePosition_ov031_0223bbd8(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pSprites_0_[4], -1, var0, 0x21);
		return;
	}
	var0 = 0x98;
	SetSpritePosition_ov031_0223bbd8(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pSprites_0_[4], -1, var0, 0x21);
	SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_0223701c);
}
