#include <globaldefs.h>
#include "Resource/ActionDataTables.h"

extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" int IsAttackAction_ov000_02163690(int actionId);

extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);

// USA: IsCurrentActionTargetSingledOut_ov000_021627fc
extern "C" ARM int IsCurrentActionTargetSingledOut_ov000_021627fc(void* battleScene) {
    void* currentAction = GetCurrentBattleAction_ov000_02160f20(battleScene);
    if (currentAction == 0) {
        return 0;
    }
    int actionId = *(unsigned short*)currentAction;
    if (IsAttackAction_ov000_02163690(actionId)) {
        actionId = 1;
    }
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    void* actionData = FindActionData_02079e2c((char*)actionTables, (short)actionId);
    if (actionData == 0) {
        return 0;
    }
    unsigned int targetScope = *(unsigned int*)((char*)actionData + 0x14) >> 0x1c;
    if (targetScope == 5) {
        return 1;
    }
    return targetScope == 2;
}
