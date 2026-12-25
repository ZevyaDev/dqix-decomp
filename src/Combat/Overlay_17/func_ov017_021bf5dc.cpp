#include <globaldefs.h>

extern "C" void StopLeaderAndRestoreControl_ov017_021bff2c(void*);
extern "C" void ReleaseLootContainerTask_ov017_021bf490(void*);

// USA: func_ov017_021bf5dc
extern "C" ARM void func_ov017_021bf5dc(void* arg0) {
    StopLeaderAndRestoreControl_ov017_021bff2c(arg0);
    ReleaseLootContainerTask_ov017_021bf490(arg0);
}
