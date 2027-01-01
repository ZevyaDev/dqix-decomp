#include <globaldefs.h>

extern "C" void ReleaseBattleRecordsDialogTask_ov017_021a9714(void* task);

// USA: EndBattleRecordsDialogTask_ov017_021a99c8
extern "C" ARM void EndBattleRecordsDialogTask_ov017_021a99c8(unsigned char* task) {
    task[1] = 1;
    ReleaseBattleRecordsDialogTask_ov017_021a9714(task);
}
