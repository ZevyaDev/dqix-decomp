#include <globaldefs.h>

extern "C" void UpdateInput_ov031_0223d0a4();
extern "C" void RunTaskList_ov031_0223e168(int);
extern "C" void ChooseCancelOnBPressOrLidClose_ov031_0222b168(void);
extern "C" void CancelAOSSIfChosen_ov031_0222b1a4(void);

// USA: func_ov031_0222b36c
extern "C" ARM void func_ov031_0222b36c(void) {
    UpdateInput_ov031_0223d0a4();
    RunTaskList_ov031_0223e168(0);
    ChooseCancelOnBPressOrLidClose_ov031_0222b168();
    CancelAOSSIfChosen_ov031_0222b1a4();
}
