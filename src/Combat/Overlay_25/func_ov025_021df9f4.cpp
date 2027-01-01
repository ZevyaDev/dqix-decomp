#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov025_021df9f4 {
    char unknown_0_[0xc0];
    unsigned char animationIndex_c0_;
#if defined(jpn)
    char unknown_c1_[0x180 - 0xc1];
#else
    char unknown1_c1_[0x18c - 0xc1];
#endif
    unsigned int memberFlags_18c_;
};

extern "C" int CanTurnInIdlePose_02049ec0(unsigned char*);
extern "C" int IsCombatantFacingFixed_02048c10(unsigned char*);
extern "C" int IsCombatantShownIncapacitated_02048c68(unsigned char*);

// USA: CanCombatantTurn_ov025_021df9f4
extern "C" ARM int CanCombatantTurn_ov025_021df9f4(GameObject* combatant) {
    if (combatant == 0) {
        return 0;
    }
    int isTurnAllowed = 0;
    if (combatant->obj3D_.IsVisible() && CanTurnInIdlePose_02049ec0((unsigned char*)combatant) &&
        !IsCombatantFacingFixed_02048c10((unsigned char*)combatant)) {
        if (!IsCombatantShownIncapacitated_02048c68((unsigned char*)combatant)) {
            isTurnAllowed = 1;
        }
    }
    bool isPartyMember = false;
    if (combatant->obj3D_.unknown_4_ >= 0 && combatant->obj3D_.unknown_4_ <= 3) {
        isPartyMember = true;
    }
    if (isPartyMember) {
        GameState* gameState = GameState::GetInstance();
        Struct_ov025_021df9f4* partyMember = (Struct_ov025_021df9f4*)GetPartyMemberBaseByIndex_0200ff1c(gameState, combatant->obj3D_.unknown_4_);
        if (partyMember != 0 && ((partyMember->memberFlags_18c_ & 1) || partyMember->animationIndex_c0_ == 8)) {
            isTurnAllowed = 0;
        }
    }
    return isTurnAllowed;
}
