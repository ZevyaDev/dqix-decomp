#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2*, int, unsigned int*, unsigned int*);
extern "C" void SetButtonBarY_ov031_02222eb0(void*);
extern "C" void SetTaskCallback_ov031_0223e2b8(void*, void*);
extern "C" void func_ov031_02222fb0(void);

struct Struct_ov031_02222f44 {
	int sprites_0_[1];
	unsigned char unknown_4_[19];
	unsigned char unknown_17_;
};
extern Struct_ov031_02222f44* gButtonBar_ov031_02250ba8;

// USA: func_ov031_02222f44
extern "C" ARM void func_ov031_02222f44(void* arg0) {
	unsigned int var0, var1;
	Struct_ov031_02222f44* var2 = gButtonBar_ov031_02250ba8;
	GetSpritePosition_ov031_0223bd28((OAMAllocation_ov031_02222f44_2*)var2->sprites_0_[2], 0, &var0, &var1);
	var1 -= 4;
	SetButtonBarY_ov031_02222eb0((void*)var1);
	if ((int)var1 > 0xa8) return;
	SetButtonBarY_ov031_02222eb0((void*)0xa8);
	SetTaskCallback_ov031_0223e2b8(arg0, (void*)func_ov031_02222fb0);
}
