#include <globaldefs.h>

struct Struct_ov031_02223fa0 { unsigned char unknown_0_[0x11c]; unsigned char keyCode_11c_; };
extern Struct_ov031_02223fa0* gKeyboard_ov031_02250bfc;

// USA: GetKeyboardKeyCode_ov031_02223fa0
extern "C" ARM unsigned char GetKeyboardKeyCode_ov031_02223fa0(void) {
    return gKeyboard_ov031_02250bfc->keyCode_11c_;
}
