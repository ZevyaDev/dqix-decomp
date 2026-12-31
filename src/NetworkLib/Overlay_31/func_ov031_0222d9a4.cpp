#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" void CreateNumericKeypad_ov031_022258b4(void);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern unsigned char* gAddressEntryPage_ov031_02290c98;
extern "C" void SetNumericKeypadEraseKeyEnabled_ov031_02225c38(int isEnabled);
extern "C" void SetNumericKeypadDigitKeysEnabled_ov031_02225c4c(unsigned char isEnabled);
extern "C" void SetNumericKeypadNextKeyEnabled_ov031_02225c60(unsigned char isEnabled);
extern "C" int IsAddressOctetComplete_ov031_0222dd70(int lowestCompleteValue);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_0222da30(void);

// USA: func_ov031_0222d9a4
extern "C" ARM void func_ov031_0222d9a4(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
	CreateNumericKeypad_ov031_022258b4();
	PlayWifiSetupSoundEffect_ov031_02236878(0x14);
	if (gAddressEntryPage_ov031_02290c98[0x14] == 0) {
		SetNumericKeypadEraseKeyEnabled_ov031_02225c38(0);
		SetNumericKeypadNextKeyEnabled_ov031_02225c60(0);
	} else {
		if (IsAddressOctetComplete_ov031_0222dd70(0x1a) != 0) {
			SetNumericKeypadDigitKeysEnabled_ov031_02225c4c(0);
		}
		SetNumericKeypadNextKeyEnabled_ov031_02225c60(0);
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222da30);
}
