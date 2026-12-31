#include <globaldefs.h>

struct Struct_ov031_02223fb4 { unsigned char unknown_0_[0x123]; unsigned char isEraseKeyEnabled_123_; };
extern Struct_ov031_02223fb4* gKeyboard_ov031_02250bfc;

// USA: SetKeyboardEraseKeyEnabled_ov031_02223fb4
extern "C" ARM void SetKeyboardEraseKeyEnabled_ov031_02223fb4(int isEnabled) {
    gKeyboard_ov031_02250bfc->isEraseKeyEnabled_123_ = (unsigned char)isEnabled;
}
