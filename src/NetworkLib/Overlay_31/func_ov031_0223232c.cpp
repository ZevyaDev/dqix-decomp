#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int keys);
extern "C" void* StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void SetButtonBarChoice_ov031_02222e20(int choice);

// USA: ChooseAccessPointSearchCancelOnBPress_ov031_0223232c
extern "C" ARM void ChooseAccessPointSearchCancelOnBPress_ov031_0223232c() {
    if (AreKeysPressed_ov031_0223d354(2) == 0) {
        return;
    }
    StopWifiSetupSoundEffect_ov031_022368e0();
    SetButtonBarChoice_ov031_02222e20(0);
}
