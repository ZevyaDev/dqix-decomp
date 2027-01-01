#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" int GetCurrentActionIndex_ov000_02160f9c(void* battleScene);
struct BattleAction_ov000_0215440c_2;
struct ActionActor_ov000_02160094;
extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);
struct BattleAction_ov000_0215440c;
struct ActionTarget_ov000_021600f8;
extern "C" struct ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" int IsCombatantImmobile_02048bd0(unsigned char* combatant);
extern "C" short GetLatestTargetCombatantIndex_ov000_0215ffa0(void* target);
extern "C" int CollectCombatantBACTEntries_02048ae0(void* combatant, int actionId, void* entries, int maxCount);

// USA: FindSecondHitBACTEntry_ov025_021dfa9c
extern "C" ARM int FindSecondHitBACTEntry_ov025_021dfa9c(void* battleScene, void* battle) {
    GameState* gameState = GameState::GetInstance();
    void* action = GetCurrentBattleAction_ov000_02160f20(battleScene);
    int actionIndex = GetCurrentActionIndex_ov000_02160f9c(battleScene);
    struct ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)action, 0);
    int actionId;
    GameObject* actorCombatant;
    char* previousAction;
    struct ActionActor_ov000_02160094* previousActor;
    struct ActionTarget_ov000_021600f8* target;
    struct ActionTarget_ov000_021600f8* previousTarget;
    int bactEntries[2];
    int entryCount;

    if (actor == NULL) goto fail;
    actionId = *(unsigned short*)action;
    actorCombatant = gameState->GetCombatantByIndex(*(unsigned short*)((char*)actor + 0x20));
    if (actorCombatant == NULL) goto fail;
    if (actionIndex <= 0) goto fail;
    if (actionId != 1) goto fail;
    if (!IsCombatantImmobile_02048bd0((unsigned char*)actorCombatant)) goto fail;

    previousAction = (char*)battle + 0x21c + 0x8000 + (actionIndex - 1) * 0x28;
    if (previousAction == NULL) goto fail;

    previousActor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)previousAction, 0);
    if (previousActor == NULL) goto fail;
    if (*(unsigned short*)((char*)previousActor + 0x20) != *(unsigned short*)((char*)actor + 0x20)) goto fail;

    target = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)action, 0);
    previousTarget = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)previousAction, 0);
    if (target == NULL || previousTarget == NULL) goto fail;
    if (*(short*)((char*)target + 0xe) != *(short*)((char*)previousTarget + 0xe)) goto fail;
    if (*(unsigned short*)previousAction != 1) goto fail;

    if (*(short*)((char*)previousTarget + 0xe) != GetLatestTargetCombatantIndex_ov000_0215ffa0(previousTarget)) goto fail;

    entryCount = CollectCombatantBACTEntries_02048ae0(actorCombatant, actionId, &bactEntries[0], 2);
    if (entryCount >= 2) return bactEntries[1];

fail:
    return 0;
}
