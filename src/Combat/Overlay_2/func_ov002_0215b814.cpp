#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/CombatantRecovery.h"

struct Entry {
#if defined(jpn)
    char unknown_0_[0xc];
#else
    char unknown_0_[0x30];
#endif
    int unknown_30_;
    unsigned short unknown_34_;
    unsigned short unknown_36_;
    unsigned short unknown_38_;
    unsigned short unknown_3a_;
};
#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

extern "C" void *memset(void *arg0, int arg1, unsigned int arg2);
extern "C" int sprintf(char *arg0, const char *arg1, ...);

// USA: RefreshPartyMemberEntries_ov002_0215b814
extern "C" ARM void RefreshPartyMemberEntries_ov002_0215b814(char *menu) {
    GameState *gameState = GameState::GetInstance();
    struct Entry *entry;
    int i;
    for (i = 0; i < 4; i++) {
        entry = (struct Entry *) (menu + RG(0x1ab0, 0x1a08)) + i;
        memset(entry, 0, 4);
        GameObject *member = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (member != 0 && member->baseStats_->unk[0] != 0) {
            sprintf(entry->unknown_0_, member->baseStats_->unk);
            entry->unknown_34_ = member->unknown_ac_.unknown_84_->unknown_4_;
            entry->unknown_36_ = member->baseStats_->primaryStats.maxHP;
            entry->unknown_38_ = member->unknown_ac_.unknown_84_->unknown_6_;
            entry->unknown_3a_ = member->baseStats_->primaryStats.maxMP;
            entry->unknown_30_ = member->unknown_ac_.unknown_84_->unknown_0_;
        }
    }
}
