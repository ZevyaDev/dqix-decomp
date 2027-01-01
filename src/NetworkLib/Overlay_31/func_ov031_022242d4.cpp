#include <globaldefs.h>

extern "C" void HandleKeyboardTouchPress_ov031_022242ec(void);
extern "C" void HandleKeyboardTouchRelease_ov031_022244d4(void);
extern "C" void HandleKeyboardTouchHold_ov031_0222481c(void);
extern "C" void HandleKeyboardButtonInput_ov031_02224a74(void);

// USA: func_ov031_022242d4
extern "C" ARM void func_ov031_022242d4(void) {
    HandleKeyboardTouchPress_ov031_022242ec();
    HandleKeyboardTouchRelease_ov031_022244d4();
    HandleKeyboardTouchHold_ov031_0222481c();
    HandleKeyboardButtonInput_ov031_02224a74();
}
