#include <globaldefs.h>

struct Struct_ov031_02236f68 { char unknown_0_[0x14]; int pTask_14_; };
struct Struct_ov031_02290d04_10 { char unknown_0_[4]; struct Struct_ov031_02236f68 *pStepIndicator_4_; };
extern struct Struct_ov031_02290d04_10 gSubBG1ScreenData_ov031_02290d04;

// USA: IsStepIndicatorSliding_ov031_02236f68
extern "C" ARM int IsStepIndicatorSliding_ov031_02236f68(void) {
    return gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pTask_14_ != 0;
}
