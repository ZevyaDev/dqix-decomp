#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2*, int, unsigned int*, unsigned int*);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetTaskCallback_ov031_0223e2b8(void*, int);
extern "C" void func_ov031_022370f8(void*);

struct Struct_ov031_02290d04_12 { char unknown_0_[4]; int* pStepIndicator_4_; };
extern Struct_ov031_02290d04_12 gSubBG1ScreenData_ov031_02290d04;

struct Struct_ov031_0224926a_6 { unsigned short unknown_0_; unsigned short unknown_2_; };
extern Struct_ov031_0224926a_6 gStepIndicatorPositions_ov031_0224926a[];

// USA: func_ov031_0223701c
extern "C" ARM void func_ov031_0223701c(void* arg0) {
	unsigned int var0, var1;
	GetSpritePosition_ov031_0223bd28((OAMAllocation_ov031_02222f44_2*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_[3], 0, &var0, &var1);
	var0 = var0 - 8;
	if ((int)var0 > 0x68) {
		int var2 = 3;
		do {
			Struct_ov031_0224926a_6* var3 = &gStepIndicatorPositions_ov031_0224926a[var2];
			SetSpritePosition_ov031_0223bbd8((void*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_[var2], -1, var0, var3->unknown_2_);
			var2++;
		} while (var2 < 5);
		return;
	}
	var0 = 0x68;
	{
		int var4 = 3;
		do {
			Struct_ov031_0224926a_6* var5 = &gStepIndicatorPositions_ov031_0224926a[var4];
			SetSpritePosition_ov031_0223bbd8((void*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_[var4], -1, var0, var5->unknown_2_);
			var4++;
		} while (var4 < 5);
	}
	SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_022370f8);
}
