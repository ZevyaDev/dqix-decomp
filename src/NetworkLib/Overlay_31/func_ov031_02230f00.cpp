#include <globaldefs.h>

extern "C" void SetUpSettingsChangesSavedPageBGs_ov031_02230f20(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void SaveEditedConnectionSettings_ov031_02236174(void);
extern "C" void func_ov031_02230fb4(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

// USA: func_ov031_02230f00
extern "C" ARM void func_ov031_02230f00(void) {
	SetUpSettingsChangesSavedPageBGs_ov031_02230f20();
	ShowConnectionSetupTitle_ov031_022239f4();
	SaveEditedConnectionSettings_ov031_02236174();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02230fb4);
}
