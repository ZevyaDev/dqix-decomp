#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState* gameState);
struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);

// USA: AreAllPartyMembersDead_ov023_021ed92c
extern "C" ARM int AreAllPartyMembersDead_ov023_021ed92c(void) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* partyBytes = (unsigned char*)GetParty_02010828(gameState);
    for (int i = 0; i < partyBytes[0xf7c]; i++) {
        unsigned char* memberIndexBase = partyBytes + i;
        GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndexBase[0xf78]);
        if (partyMemberBase) {
            if (!IsDead_02010088((struct Struct_02010088*)partyMemberBase)) return 0;
        }
    }
    return 1;
}
