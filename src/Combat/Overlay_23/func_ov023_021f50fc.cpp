#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState*);
extern "C" void SetPartyMemberFieldAbsence_02053ec8(void*, int);

// USA: SetPartyFieldAbsenceToBattleOver_ov023_021f50fc
extern "C" ARM void SetPartyFieldAbsenceToBattleOver_ov023_021f50fc(void) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    for (int i = 0; i < party[0xf7c]; i++) {
        unsigned char* memberIndexBase = party + i;
        GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndexBase[0xf78]);
        if (member != 0) {
            SetPartyMemberFieldAbsence_02053ec8(member, 2);
        }
    }
}
