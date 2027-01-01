#include "Resource/ActionDataTables.h"
#include <globaldefs.h>

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);

// USA: RequestActorToFaceTarget_ov025_021eba60
extern "C" ARM void RequestActorToFaceTarget_ov025_021eba60(char* state) {
    void* action = GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    short actionId = *(short*)action;
    void* actionData = FindActionData_02079e2c((char*)actionTables, actionId);
    if (actionData == 0) {
        return;
    }
    unsigned int targetScope = *(unsigned int*)((char*)actionData + 0x14);
    targetScope = targetScope >> 0x1c;
    if (targetScope == 2) {
        unsigned int targetSide = *(unsigned int*)((char*)actionData + 8);
        targetSide = targetSide << 0x16;
        targetSide = targetSide >> 0x1e;
        if (targetSide == 1) {
            unsigned int flags = *(unsigned int*)(state + 0x1c4);
            flags |= 0x80;
            *(unsigned int*)(state + 0x1c4) = flags;
        }
    }
}
