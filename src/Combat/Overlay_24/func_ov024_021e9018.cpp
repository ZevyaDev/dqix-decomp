#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
struct Struct_ov024_021da670_7;
extern "C" int IsParalysed_ov024_021da9b0(struct Struct_ov024_021da670_7* combatant);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);

struct Struct_ov024_021e9018 { char unknown_0_[0x10]; void* pBattle_10_; };
struct Struct_ov024_021e9018_2 { unsigned short unknown_0_0_ : 2; unsigned short inactiveCause_0_2_ : 4; unsigned short unknown_0_6_ : 10; };

struct Struct_ov024_021fe7c4 { short inactiveCause_0_; unsigned short unknown_2_; };
struct Struct_ov024_021fe7c6 { unsigned short messageId_0_; unsigned short unknown_2_; };

extern struct Struct_ov024_021fe7c4 gInactiveTurnMessageTable_ov024_021fe840[];
extern struct Struct_ov024_021fe7c6 data_ov024_021fe842[];
extern struct Struct_ov024_021fe7c4 gAlreadyInactiveMessageTable_ov024_021fe7c4[];
extern struct Struct_ov024_021fe7c6 data_ov024_021fe7c6[];

// USA: SelectInactiveMessage_ov024_021e9018
extern "C" ARM int SelectInactiveMessage_ov024_021e9018(struct Struct_ov024_021e9018* actionRunner, int combatantIndex, short inactiveCause, int isTurnLost) {
    if (isTurnLost != 0) {
        if (inactiveCause == 5) {
            return SelectPartyOrEnemyMessage_ov024_021da644(combatantIndex, 0x63, 0x62);
        }
        int turnEntryIndex = 0;
        while (gInactiveTurnMessageTable_ov024_021fe840[turnEntryIndex].inactiveCause_0_ != -1) {
            if (inactiveCause == gInactiveTurnMessageTable_ov024_021fe840[turnEntryIndex].inactiveCause_0_) {
                return data_ov024_021fe842[turnEntryIndex].messageId_0_;
            }
            turnEntryIndex++;
        }
    } else {
        GameObject* combatant = GetCombatantByID((int)actionRunner->pBattle_10_, combatantIndex);
        if (!combatant) return 0;
        if (IsParalysed_ov024_021da9b0((struct Struct_ov024_021da670_7*)combatant) &&
            (inactiveCause == 3 || inactiveCause == 4 || inactiveCause == 5 || inactiveCause == 8)) {
#if defined(jpn)
            return 0x1b;
#else
            return SelectPartyOrEnemyMessage_ov024_021da644(combatantIndex, 0x26d, 0x1b);
#endif

        }
        if (IsAsleep_020882f8((unsigned char*)combatant->currentStats_) && (unsigned short)(short)(inactiveCause - 2) <= 6) {
#if defined(jpn)
            return 0x1b;
#else
            return SelectPartyOrEnemyMessage_ov024_021da644(combatantIndex, 0x26d, 0x1b);
#endif

        }
        struct Struct_ov024_021e9018_2* statusFields = (struct Struct_ov024_021e9018_2*)((char*)combatant->currentStats_ + 0x22);
        int currentCause = statusFields->inactiveCause_0_2_;
        if (currentCause != inactiveCause) return 0;
        if (currentCause == 5) {
            return SelectPartyOrEnemyMessage_ov024_021da644(combatantIndex, 0x61, 0x60);
        }
        int alreadyEntryIndex = 0;
        while (gAlreadyInactiveMessageTable_ov024_021fe7c4[alreadyEntryIndex].inactiveCause_0_ != -1) {
            if (currentCause == gAlreadyInactiveMessageTable_ov024_021fe7c4[alreadyEntryIndex].inactiveCause_0_) {
                return data_ov024_021fe7c6[alreadyEntryIndex].messageId_0_;
            }
            alreadyEntryIndex++;
        }
    }
    return 0;
}
