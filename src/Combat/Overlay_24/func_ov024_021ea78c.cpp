#include <globaldefs.h>
#include "GameState/GameState.h"

GameObject* GetCombatantByID(int unused, int id);

struct Struct_ov024_021e4604;
extern "C" int HasAlmaMater_ov024_021e47dc(struct Struct_ov024_021e4604* combatant);

extern short gAlmaMaterTriggerActionIds_ov024_021fe6e0[];

struct Struct_ov024_021dd028_7 {
    char unknown_0_[0x10];
    int pBattle_10_;
};

struct Struct_ov024_021dd028_6 {
    char unknown_0_[0x4];
    int packedActionDataId_4_;
};

// USA: IsAlmaMaterTriggeredByAction_ov024_021ea78c
extern "C" ARM int IsAlmaMaterTriggeredByAction_ov024_021ea78c(struct Struct_ov024_021dd028_7* actionRunner, int targetIndex, struct Struct_ov024_021dd028_6* actionData) {
    GameObject* target = GetCombatantByID(actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    if (!HasAlmaMater_ov024_021e47dc((struct Struct_ov024_021e4604*)target)) return 0;
    int listIndex = 0;
    short triggerActionId;
    goto test;
body:
    if (triggerActionId == (int)((unsigned int)(actionData->packedActionDataId_4_ << 20) >> 20)) return 1;
    listIndex++;
test:
    triggerActionId = gAlmaMaterTriggerActionIds_ov024_021fe6e0[listIndex];
    if (triggerActionId != -1) goto body;
    return 0;
}
