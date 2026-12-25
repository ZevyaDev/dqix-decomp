#include <globaldefs.h>

extern "C" ARM void *AddTask_ov031_0223e218(void *listIndex, void *callback, void *callbackData, int priority);
extern "C" void func_ov031_02236f88(void);

struct Struct_ov031_02236e60 { char unknown_0_[0x14]; int pTask_14_; char isClosing_18_; };
struct Struct_ov031_02290d04_8 { char unknown_0_[4]; struct Struct_ov031_02236e60 *pStepIndicator_4_; };
extern struct Struct_ov031_02290d04_8 gSubBG1ScreenData_ov031_02290d04;

// USA: CloseStepIndicator_ov031_02236e60
extern "C" ARM void CloseStepIndicator_ov031_02236e60(void) {
    gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->isClosing_18_ = 1;
    gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pTask_14_ = (int)AddTask_ov031_0223e218(0, (void*)func_ov031_02236f88, 0, 0x78);
}
