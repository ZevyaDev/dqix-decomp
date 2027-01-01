#include <globaldefs.h>

extern "C" void FreeAccessPointSearch_ov031_022357b4(void);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int*, int*);
extern "C" void SetUpConnectionTestPromptPageBGs_ov031_02234118(void);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void SaveEditedConnectionSettings_ov031_02236174(void);
extern "C" void func_ov031_02234184(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);

// USA: func_ov031_022340c0
extern "C" ARM void func_ov031_022340c0(void) {
	FreeAccessPointSearch_ov031_022357b4();
	int var0;
	GetWifiSetupPageArguments_ov031_02227520(NULL, &var0);
	SetUpConnectionTestPromptPageBGs_ov031_02234118();
	ShowSubScreenMessage_ov031_0222336c(0x31, -1, 0);
	if (var0 != 2) {
		ShowConnectionSetupTitle_ov031_022239f4();
	}
	if (var0 == 1) {
		SaveEditedConnectionSettings_ov031_02236174();
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234184);
}
