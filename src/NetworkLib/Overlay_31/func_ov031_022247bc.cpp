#include <globaldefs.h>

struct Struct_ov031_022247bc { unsigned char unknown_0_[0x11d]; unsigned char characterSet_11d_; };
extern Struct_ov031_022247bc* gKeyboard_ov031_02250bfc;
extern "C" void SetKeyboardCharacterSet_ov031_02224f20(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);

// USA: ToggleKeyboardCapsLock_ov031_022247bc
extern "C" ARM void ToggleKeyboardCapsLock_ov031_022247bc(void) {
    SetKeyboardCharacterSet_ov031_02224f20(gKeyboard_ov031_02250bfc->characterSet_11d_ == 2 ? 0 : 2);
    PlayWifiSetupSoundEffect_ov031_02236878(1);
}
