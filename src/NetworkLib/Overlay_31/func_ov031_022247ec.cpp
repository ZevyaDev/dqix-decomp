#include <globaldefs.h>

struct Struct_ov031_022247ec { unsigned char unknown_0_[0x11d]; unsigned char characterSet_11d_; };
extern Struct_ov031_022247ec* gKeyboard_ov031_02250bfc;
extern "C" void SetKeyboardCharacterSet_ov031_02224f20(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);

// USA: ToggleKeyboardShift_ov031_022247ec
extern "C" ARM void ToggleKeyboardShift_ov031_022247ec(void) {
    SetKeyboardCharacterSet_ov031_02224f20(gKeyboard_ov031_02250bfc->characterSet_11d_ == 1 ? 0 : 1);
    PlayWifiSetupSoundEffect_ov031_02236878(1);
}
