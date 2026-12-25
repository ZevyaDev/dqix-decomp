#include <globaldefs.h>
#include "NitroSDK/TouchScreen.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void func_020c9be0(void);
extern "C" void UpdateInput_ov031_0223d0a4();

struct Struct_ov031_02290d40 { unsigned char unknown_0_[4]; void* pInputState_4_; };
extern struct Struct_ov031_02290d40 gInput_ov031_02290d40;

// USA: func_ov031_0223cff0
extern "C" ARM void func_ov031_0223cff0(void) {
	gInput_ov031_02290d40.pInputState_4_ = AllocateZeroedMemory_ov031_0223cf4c(0x3a, 4);

	TouchScreenCalibration var0;
	if (GetTouchScreenCalibration(&var0) == 0) {
		func_020c9be0();
	}
	SaveTouchScreenCalibration(&var0);

	EnableTouchScreen(0, 4, (TouchScreenSample*)gInput_ov031_02290d40.pInputState_4_, 5);
	WaitForTouchScreenOperations(2);
	if (GetTouchScreenErrors(2) != 0) {
		func_020c9be0();
	}
	UpdateInput_ov031_0223d0a4();
}
