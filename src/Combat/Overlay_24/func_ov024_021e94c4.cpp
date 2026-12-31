#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);

struct Struct_ov024_021e94c4 {
    char unknown_0_[0x10];
    int pBattle_10_;
};

struct Struct_ov024_021e94c4_2 {
    char unknown_0_[0x24];
    unsigned int : 10;
    unsigned int secondMessageId_25_2_ : 10;
    unsigned int thirdMessageId_26_4_ : 10;
    unsigned int : 2;
};

// USA: SelectAttackBuffMessage_ov024_021e94c4
extern "C" ARM int SelectAttackBuffMessage_ov024_021e94c4(Struct_ov024_021e94c4* actionRunner, int targetIndex,
    Struct_ov024_021e94c4_2* actionData, int isLowering, signed char buff,
    unsigned char isAttackChanged, unsigned char isHit) {
    GameObject* target = GetCombatantByID(actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    if (isAttackChanged != 0) {
        if (isLowering == 0) {
            switch (buff) {
                case 2: return 0x47;
                case 0: return 0x4b;
                default: return 0x49;
            }
        }
        switch (buff) {
            case -2: return 0x48;
            case 0: return 0x4b;
            default: return 0x4a;
        }
    }
    if (isLowering == 1) {
        if (isHit != 0) return 0x1f;
        if (*(unsigned char*)(actionRunner->pBattle_10_ + 0x8e95) != 0 ||
            (int)*((unsigned char*)target->currentStats_ + 0x4f) <= 0) {
#if defined(jpn)
            return 0x1b;
#else
            return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, 0x26d, 0x1b);
#endif

        }
    }
    return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->secondMessageId_25_2_, actionData->thirdMessageId_26_4_);
}
