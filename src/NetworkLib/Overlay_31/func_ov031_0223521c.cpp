#include <globaldefs.h>

struct Struct_ov031_0223521c { unsigned char unknown_0_[0x1e]; unsigned char isInputDisabled_1e_; };
extern Struct_ov031_0223521c* gScrollBar_ov031_02290cf4;

// USA: DisableScrollBarInput_ov031_0223521c
extern "C" ARM void DisableScrollBarInput_ov031_0223521c(void) {
    gScrollBar_ov031_02290cf4->isInputDisabled_1e_ = 1;
}
