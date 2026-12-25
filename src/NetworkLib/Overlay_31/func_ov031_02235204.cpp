#include <globaldefs.h>

struct Struct_ov031_02235204 { unsigned char unknown_0_[0x1e]; unsigned char isInputDisabled_1e_; };
extern Struct_ov031_02235204* gScrollBar_ov031_02290cf4;

// USA: EnableScrollBarInput_ov031_02235204
extern "C" ARM void EnableScrollBarInput_ov031_02235204(void) {
    gScrollBar_ov031_02290cf4->isInputDisabled_1e_ = 0;
}
