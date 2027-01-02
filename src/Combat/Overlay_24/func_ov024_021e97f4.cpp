#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);

struct Struct_ov024_021e97f4 {
    char unknown_0_[0x10];
    void* pBattle_10_;
};

struct Struct_ov024_021e97f4_2 {
    unsigned int unknown_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021e97f4_3 {
    char unknown_0_[0x24];
    Struct_ov024_021e97f4_2 resultMessageIds_24_;
};

struct Struct_ov024_021e97f4_4 {
    char unknown_0_[0x8e95];
    unsigned char unknown_8e95_;
};

static inline int inline_ov024_021e97f4(ModifiableCombatStats* arg0) {
    return ((unsigned char*)arg0)[0x52];
}

// USA: SelectSpellResistanceBuffMessage_ov024_021e97f4
extern "C" ARM int SelectSpellResistanceBuffMessage_ov024_021e97f4(Struct_ov024_021e97f4* actionRunner, int targetIndex,
    Struct_ov024_021e97f4_3* actionData, int arg3, signed char buff,
    unsigned char arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;

    if (arg5 != 0) {
        if (arg3 == 0) {
            switch (buff) {
                case 2: return 0xab;
                case 0: return 0xae;
                default: return 0xac;
            }
        }
        switch (buff) {
            case -2: return 0xaf;
            case 0: return 0xae;
            default: return 0xad;
        }
    }
    if (arg3 == 1) {
        if (arg6 != 0) return 0x1f;
        if (((Struct_ov024_021e97f4_4*)actionRunner->pBattle_10_)->unknown_8e95_ != 0 ||
            inline_ov024_021e97f4(target->currentStats_) <= 0) {
#if defined(jpn)
            return 0x1b;
#else
            return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, 0x26d, 0x1b);
#endif

        }
    }
    return SelectPartyOrEnemyMessage_ov024_021da644(targetIndex,
        actionData->resultMessageIds_24_.secondMessageId_1_2_,
        actionData->resultMessageIds_24_.thirdMessageId_2_4_);
}
