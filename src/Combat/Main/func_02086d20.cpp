#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

struct PartyMemberData_0207d300;
extern "C" int CountHeldItems_02083960(struct PartyMemberData_0207d300* memberData);

// USA: CountPartyHeldItems_02086d20
extern "C" ARM int CountPartyHeldItems_02086d20(unsigned char* party) {
    short heldItemCount = 0;
    GameState* gameState = GameState::GetInstance();
    int i = 0;
    while (i < party[0xf7c]) {
        unsigned char* memberIndexBase = party + i;
        GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndexBase[0xf78]);
        if (partyMemberBase != 0) {
            int memberData = func_02053c6c((unsigned char*)partyMemberBase);
            if (memberData != 0) {
                heldItemCount = heldItemCount + CountHeldItems_02083960((struct PartyMemberData_0207d300*)memberData);
            }
        }
        i++;
    }
    return heldItemCount;
}
