#include <globaldefs.h>

extern "C" signed char GetDialogChoice_ov031_02237e9c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern unsigned char gIsEraseConfirmed_ov031_02290c58;
extern "C" void CloseDialog_ov031_02237e58(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02228960(void);

// USA: func_ov031_02228910
extern "C" ARM void func_ov031_02228910(void) {
    signed char var0 = GetDialogChoice_ov031_02237e9c();
    if (var0 != 0) {
        if (var0 != 1) return;
        PlayWifiSetupSoundEffect_ov031_02236878(0xe);
        gIsEraseConfirmed_ov031_02290c58 = 1;
    } else {
        PlayWifiSetupSoundEffect_ov031_02236878(7);
    }
    CloseDialog_ov031_02237e58();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02228960);
}
