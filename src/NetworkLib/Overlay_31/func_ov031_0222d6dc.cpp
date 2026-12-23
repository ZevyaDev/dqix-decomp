#include <globaldefs.h>

extern "C" int IsDialogOpen_ov031_02237eb0(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222ce24(void);

struct Struct_ov031_0222d6dc { unsigned char unknown_0_[4]; int *pCursorOAMEntry_4_; };
extern Struct_ov031_0222d6dc *gTextEntryPage_ov031_02290c94;

// USA: func_ov031_0222d6dc
extern "C" ARM void func_ov031_0222d6dc(void) {
	if (IsDialogOpen_ov031_02237eb0() != 0) return;
	int *var0 = gTextEntryPage_ov031_02290c94->pCursorOAMEntry_4_;
	*var0 = *var0 & 0xc1fffcff;
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ce24);
}
