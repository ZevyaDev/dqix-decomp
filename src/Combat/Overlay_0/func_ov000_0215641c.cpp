#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_0215641c_2 {
    char unknown_0_[0xc];
    unsigned int style_c_0_ : 10;
};

struct Struct_ov000_0215641c {
    char unknown_0_[0x134];
    BaseCombatStats* pBaseStats_134_;
    ModifiableCombatStats* pCurrentStats_138_;
#if defined(jpn)
    char unknown_13c_[0x144 - 0x13c];
#else
    char unknown1_13c_[0x150 - 0x13c];
#endif
    Struct_ov000_0215641c_2* pPartyMemberData_150_;

    unsigned short inline_ov000_0215641c() { return pCurrentStats_138_->primaryStats.charm; }
    unsigned short inline_ov000_0215641c_2() { return pBaseStats_134_->primaryStats.charm; }
};

// USA: GetEnthrallChance_ov000_0215641c
extern "C" ARM float GetEnthrallChance_ov000_0215641c(int battle, int combatantIndex) {
    GameState* gameState = GameState::GetInstance();
    float enthrallChance = 0.0f;
    int isPartyMember = (combatantIndex >= 0 && combatantIndex <= 3);
    if (isPartyMember) {
        Struct_ov000_0215641c* member = (Struct_ov000_0215641c*)GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
        if (member == NULL) {
            return 0.0f;
        }
        int charmAndStyle = member->inline_ov000_0215641c_2();
        charmAndStyle = member->inline_ov000_0215641c() - charmAndStyle;
        charmAndStyle +=(unsigned short)member->pPartyMemberData_150_->style_c_0_;
        enthrallChance = (charmAndStyle - 100) * 0.02f;
    }
    return enthrallChance;
}
