#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" int func_ov031_0222aa9c(void);

// USA: ChooseTransferCancelOnBPressOrLidClose_ov031_0222ac20
extern "C" ARM void ChooseTransferCancelOnBPressOrLidClose_ov031_0222ac20(void) {
    if (AreKeysPressed_ov031_0223d354(2)) {
        SetButtonBarChoice_ov031_02222e20(0);
        return;
    }
    if (func_ov031_0222aa9c() == 0) return;
    SetButtonBarChoice_ov031_02222e20(0);
}
