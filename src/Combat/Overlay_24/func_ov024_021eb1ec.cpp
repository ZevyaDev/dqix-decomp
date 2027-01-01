#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);

struct Struct_ov024_021da670_7;
extern "C" int IsParalysed_ov024_021da9b0(struct Struct_ov024_021da670_7* combatant);

struct Struct_ov024_021da670_8;
extern "C" int IsInactive_ov024_021da9c8(struct Struct_ov024_021da670_8* combatant);

struct Struct_ov024_021de124;
extern "C" int IsConfused_ov024_021de25c(struct Struct_ov024_021de124* combatant);

extern "C" int IsAsleep_020882f8(unsigned char* currentStats);
extern "C" unsigned short GetLevel_0202053c(void* gameObject);

struct Struct_ov024_021eb1ec {
    char unknown_0_[0x3a];
    unsigned char isJustRevived_3a_;
    unsigned char unknown_3b_0_:3;
    unsigned char isCoupDeGraceReady_3b_3_:1;
    unsigned char unknown_3b_4_:4;
};

// USA: CanGainCoupDeGrace_ov024_021eb1ec
extern "C" ARM int CanGainCoupDeGrace_ov024_021eb1ec(void* actionRunner, int combatantIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
    if (partyMember == NULL) {
        return 0;
    }
    if (((struct Struct_ov024_021eb1ec*)partyMember->currentStats_)->isJustRevived_3a_ != 0) {
        ((struct Struct_ov024_021eb1ec*)partyMember->currentStats_)->isJustRevived_3a_ = 0;
        return 0;
    }
    if (GetLevel_0202053c(partyMember) < 10) {
        return 0;
    }
    if (IsInactive_ov024_021da9c8((struct Struct_ov024_021da670_8*)partyMember)) {
        return 0;
    }
    if (IsParalysed_ov024_021da9b0((struct Struct_ov024_021da670_7*)partyMember)) {
        return 0;
    }
    if (IsConfused_ov024_021de25c((struct Struct_ov024_021de124*)partyMember)) {
        return 0;
    }
    if (IsAsleep_020882f8((unsigned char*)partyMember->currentStats_)) {
        return 0;
    }
    if (IsDead_02010088((struct Struct_02010088*)partyMember)) {
        return 0;
    }
    return ((struct Struct_ov024_021eb1ec*)partyMember->currentStats_)->isCoupDeGraceReady_3b_3_ == 0;
}
