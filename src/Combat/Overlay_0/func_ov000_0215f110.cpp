#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"

extern "C" int ApplyStanceAction_ov000_021537b8(char* battle, short combatantIndex, void* action);

extern "C" int IsConfused_ov000_021543f4(GameObject* combatant);
extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);

// USA: ApplyStanceActions_ov000_0215f110
extern "C" ARM void ApplyStanceActions_ov000_0215f110(char* battle) {
    char* battleBytes = battle;
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    int i = 0;
    while (i < *(int*)(battleBytes + 0x8000 + 0xe7c)) {
        char* action = (char*)(*(int**)(battleBytes + 0x8000 + 0xe78)) + i * 0x28;
        short combatantIndex = *(short*)((char*)(*(void**)(action + 0x10)) + 0x20);
        GameState* gameState = GameState::GetInstance();
        GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
        if (combatant == NULL) {
            return;
        }
        if (!IsConfused_ov000_021543f4(combatant)) {
            short actionId = *(short*)action;
            void* actionData = FindActionData_02079e2c((char*)actionTables, actionId);
            if (actionData != NULL) {
                unsigned int stanceFlagWord = *(unsigned int*)((char*)actionData + 8);
                if (((stanceFlagWord << 3) >> 31) != 0) {
                    short combatantIndex = *(short*)((char*)(*(void**)(action + 0x10)) + 0x20);
                    ApplyStanceAction_ov000_021537b8(battleBytes, combatantIndex, action);
                }
            }
        }
        i++;
    }
}
