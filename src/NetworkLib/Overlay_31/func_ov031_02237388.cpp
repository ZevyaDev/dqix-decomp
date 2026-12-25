#include <globaldefs.h>

struct Struct_ov031_02237388 { unsigned char unknown_0_[0x18]; unsigned char isClosing_18_; };
struct Struct_ov031_02290d04_16 { char unknown_0_[4]; struct Struct_ov031_02237388 *pStepIndicator_4_; };
extern struct Struct_ov031_02290d04_16 gSubBG1ScreenData_ov031_02290d04;

// USA: IsStepIndicatorNotClosing_ov031_02237388
extern "C" ARM int IsStepIndicatorNotClosing_ov031_02237388(void) {
    if (gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_ == 0) {
        return 1;
    }
    return gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->isClosing_18_ == 0;
}
