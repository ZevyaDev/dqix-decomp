#include <globaldefs.h>

struct Struct_ov031_02290cd0 {
	unsigned char unknown_0_;
	unsigned char unknown_1_[3];
	int unknown_4_;
};
extern Struct_ov031_02290cd0 gConnectionTestPage_ov031_02290cd0;

extern "C" void SetUpConnectionTestPageBGs_ov031_02233a8c(void);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" int ShowStepIndicator_ov031_02223518(void* step);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(void* messageIndex);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void StartTestPageConnection_ov031_02233b34(void);
extern "C" void ShowSignalStrengthIcon_ov031_02223a64(int);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_02233bd4(void);

// USA: func_ov031_02233a00
extern "C" ARM void func_ov031_02233a00(void) {
	gConnectionTestPage_ov031_02290cd0.unknown_0_ = 0;
	SetUpConnectionTestPageBGs_ov031_02233a8c();
	int var0;
	GetWifiSetupPageArguments_ov031_02227520(0, &var0);
	if (var0 != 0) goto skipInit;
	ShowSubScreenMessage_ov031_0222336c(0x31, 0x31 - 0x32, 0);
skipInit:
	ShowStepIndicator_ov031_02223518((void*)2);
	if (var0 != 0) goto skipCall;
	ShowConnectionSetupTitle_ov031_022239f4();
skipCall:
	ShowMainScreenMessage_ov031_022235a0((void*)0x2c);
	ShowWaitIndicator_ov031_02222b0c(0);
	StartTestPageConnection_ov031_02233b34();
	ShowSignalStrengthIcon_ov031_02223a64(0);
	PlayWifiSetupSoundEffect_ov031_02236878(0xc);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233bd4);
}
