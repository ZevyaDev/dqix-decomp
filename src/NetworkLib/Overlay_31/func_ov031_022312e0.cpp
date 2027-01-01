#include <globaldefs.h>

extern "C" ARM int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0223130c(void);

// USA: CancelSimpleStartIfChosen_ov031_022312e0
extern "C" ARM void CancelSimpleStartIfChosen_ov031_022312e0(void) {
    if (GetButtonBarChoice_ov031_02222e0c() != 0) {
        return;
    }
    StopWifiSetupSoundEffect_ov031_022368e0();
    PlayWifiSetupSoundEffect_ov031_02236878(7);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0223130c);
}
