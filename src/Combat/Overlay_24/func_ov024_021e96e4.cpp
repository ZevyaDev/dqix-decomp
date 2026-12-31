#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);

struct Struct_ov024_021e96e4 {
    char unknown_0_[0x10];
    void* pBattle_10_;
};

struct Struct_ov024_021e96e4_2 {
    char unknown_0_[0x24];
    unsigned int unknown_24_0_ : 10;
    unsigned int secondMessageId_25_2_ : 10;
    unsigned int thirdMessageId_26_4_ : 10;
    unsigned int unknown_27_6_ : 2;
};

// USA: SelectAgilityBuffMessage_ov024_021e96e4
extern "C" ARM int SelectAgilityBuffMessage_ov024_021e96e4(Struct_ov024_021e96e4* actionRunner, int targetIndex,
    Struct_ov024_021e96e4_2* actionData, int isLowering, signed char buff,
    unsigned char isAgilityChanged, unsigned char isHit) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    if (isAgilityChanged != 0) {
        if (isLowering == 0) {
            switch (buff) {
                case 2: return 0x4c;
                case 0: return 0x50;
                default: return 0x4e;
            }
        }
        switch (buff) {
            case -2: return 0x4d;
            case 0: return 0x50;
            default: return 0x4f;
        }
    }
    if (isLowering == 1) {
        if (isHit != 0) return 0x1f;
        if (((unsigned char*)actionRunner->pBattle_10_)[0x8e95] != 0 ||
            (int)((unsigned char*)target->currentStats_)[0x51] <= 0) {
#if defined(jpn)
            return 0x1b;
#else
            return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, 0x26d, 0x1b);
#endif

        }
    }
    return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,
        actionData->secondMessageId_25_2_, actionData->thirdMessageId_26_4_);
}
