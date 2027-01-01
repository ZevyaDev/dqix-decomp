#include <globaldefs.h>

extern "C" void StopLeaderAndRestoreControl_ov017_021bff2c(void*);
extern "C" void ReleaseLootContainerTask_ov017_021bf490(void*);

// USA: EndLootContainerTask_ov017_021bf5dc
extern "C" ARM void EndLootContainerTask_ov017_021bf5dc(void* task) {
    StopLeaderAndRestoreControl_ov017_021bff2c(task);
    ReleaseLootContainerTask_ov017_021bf490(task);
}
