#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02227ce4(void);
extern "C" void func_ov031_0222855c(void);
extern "C" void func_ov031_022283d8(void);

// USA: HandleWifiSetupMenuChoice_ov031_02228388
extern "C" ARM void HandleWifiSetupMenuChoice_ov031_02228388(void) {
    int choice = GetButtonBarChoice_ov031_02222e0c();
    switch (choice) {
    case 0:
        PlayWifiSetupSoundEffect_ov031_02236878(7);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02227ce4);
        break;
    case 1:
        PlayWifiSetupSoundEffect_ov031_02236878(6);
        func_ov031_0222855c();
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022283d8);
        break;
    }
}
