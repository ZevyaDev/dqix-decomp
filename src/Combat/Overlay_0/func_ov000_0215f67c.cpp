#include <globaldefs.h>
#include "Util/Random.h"

struct Struct_ov000_0215f67c {
    struct Random random_0_;
    char unknown_20_[0x8df8];
    int* pBattleSetup_8e18_;
};

extern unsigned short gInitialSideCombatantIndices_ov000_02182bb4[8];

extern "C" int IsScriptedBattle_020a3694(int* battleSetup);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(struct Struct_ov000_0215f67c* battle, unsigned short* indices, int maxCount, int filterFlags);
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(struct Struct_ov000_0215f67c* battle, unsigned short* indices, int maxCount, int filterFlags);

// USA: ChooseConfusedAction_ov000_0215f67c
extern "C" ARM unsigned short ChooseConfusedAction_ov000_0215f67c(struct Struct_ov000_0215f67c* battle, int combatantIndex) {
    int isActionListUsed = NextRandomMax(&battle->random_0_, 2);
    unsigned short sideIndices[8];
    int remainingCount = 8;
    unsigned short* destination = sideIndices;
    unsigned short* source = gInitialSideCombatantIndices_ov000_02182bb4;
    do {
        *destination = *source;
        destination++;
        source++;
    } while (--remainingCount);
    unsigned short actionIds[6] = {0};
    unsigned short* actionIdList = actionIds;
    int isPartyMember = (combatantIndex >= 0 && combatantIndex <= 3);
    int actionIdCount;
    if (isPartyMember) {
        if (CollectPartyCombatantIndices_ov000_0215e9fc(battle, sideIndices, 4, 1) < 2) {
            isActionListUsed = 1;
        }
        actionIds[0] = 0xdd;
        actionIds[1] = 0x393;
        actionIds[2] = 0xde;
        actionIds[3] = 0x396;
        actionIdCount = 4;
    } else {
        if (CollectEnemyCombatantIndices_ov000_0215eb1c(battle, sideIndices, 8, 1) < 2) {
            isActionListUsed = 1;
        }
        actionIds[0] = 0xdd;
        actionIds[1] = 0x393;
        actionIds[2] = 0xde;
        actionIds[3] = 0x394;
        actionIdCount = 4;
        if (!IsScriptedBattle_020a3694(battle->pBattleSetup_8e18_)) {
            actionIds[4] = 0x395;
            actionIdCount = 5;
        }
    }
    switch (isActionListUsed) {
    case 0:
        return 0xdb;
    default:
        return actionIdList[NextRandomMax(&battle->random_0_, actionIdCount)];
    }
}
