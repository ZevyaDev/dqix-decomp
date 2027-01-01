#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern int gConnectionListPage_ov031_02290cc0;
extern "C" void SetUpConnectionListPageGraphics_ov031_02232568(void);
extern "C" void ShowPageTitle_ov031_02223998(int titleIndex);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowStepIndicator_ov031_02223518(int);
extern "C" void func_ov031_02232678(void);
extern "C" void ShowConnectionListCursor_ov031_02232ce8(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_02232780(void);

// USA: func_ov031_02232508
extern "C" ARM void func_ov031_02232508(void) {
	void* var0 = AllocateZeroedMemory_ov031_0223cf4c(0x20, 4);
	*(int*)((char*)&gConnectionListPage_ov031_02290cc0 + 0x4) = (int)var0;
	((unsigned char*)var0)[0x1d] = 0;
	SetUpConnectionListPageGraphics_ov031_02232568();
	ShowPageTitle_ov031_02223998(1);
	ShowSubScreenMessage_ov031_0222336c(0x2f, -1, 0);
	ShowStepIndicator_ov031_02223518(0);
	func_ov031_02232678();
	ShowConnectionListCursor_ov031_02232ce8();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232780);
}
