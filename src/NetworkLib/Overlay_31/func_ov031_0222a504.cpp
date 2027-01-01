#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);

// USA: HandleSettingsTransferRetryPageInput_ov031_0222a504
extern "C" ARM void HandleSettingsTransferRetryPageInput_ov031_0222a504(void) {
    if (AreKeysPressed_ov031_0223d354(1)) {
        SetButtonBarChoice_ov031_02222e20(1);
    }
    if (AreKeysPressed_ov031_0223d354(2) == 0) return;
    SetButtonBarChoice_ov031_02222e20(0);
}
