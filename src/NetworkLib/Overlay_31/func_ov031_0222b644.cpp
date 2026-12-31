#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int size, int alignAndDir);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" int GetFoundAccessPoints_ov031_02235984(void* outAccessPoints);
extern "C" void func_ov031_0222b71c(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int messageIndex, int digitPosition, int digit);
extern "C" void ShowStepIndicator_ov031_02223518(int step);
extern "C" void func_ov031_0222b870(void);
extern "C" void func_ov031_0222b918(void);
extern "C" void* OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" void func_ov031_0222c870(void);
extern "C" void DrawAccessPointList_ov031_0222c3b4(void);
extern "C" void ShowAccessPointListCursor_ov031_0222c8cc(void);
extern "C" void func_ov031_0222ba8c(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

struct Struct_ov031_0222b644 {
	unsigned char unknown_0_[0xc];
	void* pTextLayer_c_;
	unsigned char unknown_10_[0x3c - 0x10];
	int pScrollTask_3c_;
	unsigned char unknown_40_[0x51 - 0x40];
	unsigned char accessPointCount_51_;
};
struct Struct_ov031_02290c8c {
	unsigned char cursorIndex_0_;
	unsigned char unknown_1_;
	unsigned short scrollY_2_;
	Struct_ov031_0222b644* pWork_4_;
};
extern Struct_ov031_02290c8c gAccessPointListPage_ov031_02290c8c;

// USA: OpenAccessPointListPage_ov031_0222b644
extern "C" ARM void OpenAccessPointListPage_ov031_0222b644(void) {
	int isReturning;
	gAccessPointListPage_ov031_02290c8c.pWork_4_ = (Struct_ov031_0222b644*)AllocateZeroedMemory_ov031_0223cf4c(0x5c, 4);
	GetWifiSetupPageArguments_ov031_02227520(&isReturning, NULL);
	if (isReturning == 0) {
		gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = 0;
		gAccessPointListPage_ov031_02290c8c.scrollY_2_ = 0;
	}

	gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_ = (unsigned char)GetFoundAccessPoints_ov031_02235984(gAccessPointListPage_ov031_02290c8c.pWork_4_);

	func_ov031_0222b71c();
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowSubScreenMessage_ov031_0222336c(0x34, -1, 0);
	ShowStepIndicator_ov031_02223518(2);
	func_ov031_0222b870();
	func_ov031_0222b918();

	gAccessPointListPage_ov031_02290c8c.pWork_4_->pTextLayer_c_ = OpenScreenTextLayer_ov031_0223c560(0, 0);
	gAccessPointListPage_ov031_02290c8c.pWork_4_->pScrollTask_3c_ = (int)AddTask_ov031_0223e218((void*)1, (void*)func_ov031_0222c870, NULL, 0x6e);

	DrawAccessPointList_ov031_0222c3b4();
	ShowAccessPointListCursor_ov031_0222c8cc();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ba8c);
}
