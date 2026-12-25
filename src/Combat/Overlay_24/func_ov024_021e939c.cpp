#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

extern "C" int IsPoisoned_020885b4(struct Struct_020885b4* stats);
extern "C" int IsEnvenomated_02088514(struct Struct_02088514* stats);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);

struct Struct_ov024_021dbaf4_4 {
    char unknown_0_[0x10];
    int pBattle_10_;
};

// USA: SelectPoisonMessage_ov024_021e939c
extern "C" ARM int SelectPoisonMessage_ov024_021e939c(struct Struct_ov024_021dbaf4_4* actionRunner, int targetIndex, int isEnvenom, int isApplied) {
    GameObject* target = GetCombatantByID(actionRunner->pBattle_10_, targetIndex);
    if (target == NULL) {
        return 0;
    }
    int isAlreadyEnvenomated = IsEnvenomated_02088514((struct Struct_02088514*)target->currentStats_);
    int isAlreadyPoisoned = IsPoisoned_020885b4((struct Struct_020885b4*)target->currentStats_);
    if (isEnvenom != 0) {
        if (isApplied != 0) {
            return isAlreadyEnvenomated != 0 ? 0x10c : 0x10a;
        }
        if (isAlreadyEnvenomated != 0) {
            return 0x10b;
        }
        #if defined(jpn)
        return 0x1b;
#else
        return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, 0x26d, 0x1b);
#endif
    }
    if (isApplied != 0) {
        return isAlreadyPoisoned != 0 ? 0x53 : 0x3f;
    }
    if (isAlreadyEnvenomated != 0) {
        return 0x10b;
    }
    if (isAlreadyPoisoned != 0) {
        return 0x52;
    }
    #if defined(jpn)
        return 0x1b;
#else
        return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, 0x26d, 0x1b);
#endif
}
