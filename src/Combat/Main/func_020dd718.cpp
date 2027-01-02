#include <globaldefs.h>
#include "GameState/GameState.h"

struct PartyMember_02052e14;
extern "C" short* GetEquippedItems_02052e14(struct PartyMember_02052e14* gameObject);

// USA: IsItemEquippedByPartyMember_020dd718
extern "C" ARM int IsItemEquippedByPartyMember_020dd718(int memberIndex, int itemId) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    short* equippedItems = GetEquippedItems_02052e14((struct PartyMember_02052e14*)partyMember);
    unsigned char i = 0;
    while (i < 10) {
        if (itemId == equippedItems[i]) return 1;
        i = (i + 1) & 0xff;
    }
    return 0;
}
