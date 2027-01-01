#include <globaldefs.h>

struct Struct_ov031_02290cbc { unsigned char unknown_0_; unsigned short unknown_2_; };
extern Struct_ov031_02290cbc gAccessPointSearchingPage_ov031_02290cbc;

extern "C" void SetUpAccessPointSearchingPageBGs_ov031_0223208c(void);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowStepIndicator_ov031_02223518(int);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void AllocateAccessPointSearch_ov031_02235780(void);
extern "C" void StartAccessPointSearch_ov031_022357e8(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_02232134(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);

// USA: func_ov031_02232024
extern "C" ARM void func_ov031_02232024(void) {
	gAccessPointSearchingPage_ov031_02290cbc.unknown_2_ = 0;
	gAccessPointSearchingPage_ov031_02290cbc.unknown_0_ = 0;
	SetUpAccessPointSearchingPageBGs_ov031_0223208c();
	ShowSubScreenMessage_ov031_0222336c(0x33, -1, 0);
	ShowConnectionSetupTitle_ov031_022239f4();
	ShowStepIndicator_ov031_02223518(2);
	ShowMainScreenMessage_ov031_022235a0(0x33);
	ShowWaitIndicator_ov031_02222b0c(0);
	AllocateAccessPointSearch_ov031_02235780();
	StartAccessPointSearch_ov031_022357e8();
	PlayWifiSetupSoundEffect_ov031_02236878(0xa);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232134);
}
