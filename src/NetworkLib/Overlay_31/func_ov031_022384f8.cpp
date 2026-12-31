#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2*, int, unsigned int*, unsigned int*);

struct Struct_ov031_022384f8 { OAMAllocation_ov031_02222f44_2* pBackgroundSprite_0_; unsigned char unknown_4_[0x1e - 4]; unsigned char unknown_1e_; };
extern Struct_ov031_022384f8* gDialog_ov031_02290d10;

extern "C" void PlaceDialog_ov031_022381c8(int);
extern "C" void SetTaskCallback_ov031_0223e2b8(void*, int);
extern "C" void func_ov031_022385e4(int);
extern "C" void func_ov031_02238588(int);

// USA: func_ov031_022384f8
extern "C" ARM void func_ov031_022384f8(void* arg0) {
	unsigned int var0, var1;
	GetSpritePosition_ov031_0223bd28(gDialog_ov031_02290d10->pBackgroundSprite_0_, 0, &var0, &var1);
	var1 = var1 + 0xc;
	PlaceDialog_ov031_022381c8((int)var1);
	if ((int)var1 < 0xc0) return;
	if (gDialog_ov031_02290d10->unknown_1e_ != 0) {
		SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02238588);
	} else {
		SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_022385e4);
	}
}
