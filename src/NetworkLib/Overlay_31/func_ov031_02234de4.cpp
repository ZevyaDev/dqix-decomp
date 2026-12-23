#include <globaldefs.h>

extern "C" signed char GetDialogChoice_ov031_02237e9c(void);
extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void CloseDialog_ov031_02237e58(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234e40(void);

// USA: func_ov031_02234de4
extern "C" ARM void func_ov031_02234de4(void) {
    int var0 = GetDialogChoice_ov031_02237e9c();
    if (var0 != 0) {
        if (var0 != 1) return;
        gUSBConnectorWaitResult_ov031_02290ce4 = 3;
        PlayWifiSetupSoundEffect_ov031_02236878(6);
    } else {
        gUSBConnectorWaitResult_ov031_02290ce4 = 1;
        PlayWifiSetupSoundEffect_ov031_02236878(7);
    }
    CloseDialog_ov031_02237e58();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234e40);
}
