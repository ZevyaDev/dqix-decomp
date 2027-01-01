#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int IsCombatantOnBattlefield_02049ee8(unsigned char*);
extern "C" int IsCombatantImmobile_02048bd0(unsigned char*);
extern "C" int GetCombatantCell_020493a4(unsigned char*);
extern "C" int IsCombatantShownIncapacitated_02048c68(unsigned char*);

// USA: CanPlanCombatantDestination_ov025_021e1f40
extern "C" ARM int CanPlanCombatantDestination_ov025_021e1f40(GameObject* combatant, int targetIndex) {
#if defined(jpn)
 enum {Enum_ov025_021e1f40_396=0x180};
#else
 enum {Enum_ov025_021e1f40_396=0x18c};
#endif
    if (IsCombatantOnBattlefield_02049ee8((unsigned char*)combatant) == 0) {
        return 0;
    }
    if (targetIndex == combatant->obj3D_.unknown_4_) {
        return 0;
    }
    if (IsCombatantImmobile_02048bd0((unsigned char*)combatant)) {
        return 0;
    }
    if (GetCombatantCell_020493a4((unsigned char*)combatant) == 0xff) {
        return 0;
    }
    if (IsCombatantShownIncapacitated_02048c68((unsigned char*)combatant)) {
        return 0;
    }
    int isPartyMember = 0;
    if (combatant->obj3D_.unknown_4_ >= 0 && combatant->obj3D_.unknown_4_ <= 3) {
        isPartyMember = 1;
    }
    if (isPartyMember) {
        GameState* gameState = GameState::GetInstance();
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatant->obj3D_.unknown_4_);
        if (partyMember != NULL && (*(unsigned int*)((char*)partyMember + Enum_ov025_021e1f40_396) & 1)) {
            return 0;
        }
    }
    return 1;
}
