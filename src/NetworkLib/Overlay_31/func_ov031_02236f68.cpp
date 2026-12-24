#include <globaldefs.h>

struct Struct_ov031_02236f68 { char unknown_0_[0x14]; int unknown_14_; };
struct Struct_ov031_02290d04_10 { char unknown_0_[4]; struct Struct_ov031_02236f68 *pStepIndicator_4_; };
extern struct Struct_ov031_02290d04_10 gSubBG1ScreenData_ov031_02290d04;

// USA: func_ov031_02236f68
extern "C" ARM int func_ov031_02236f68(void) {
    return gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_14_ != 0;
}
