#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_02161544_1024 = 0x200 };
enum { Enum_ov003_02161544_130 = 0xaa };
#else
enum { Enum_ov003_02161544_1024 = 0x400 };
enum { Enum_ov003_02161544_130 = 0x82 };
#endif

extern "C" void* GetParty_02010828(GameState* gameState);

// USA: CountOtherLivingPartyMembers_ov003_02161544
extern "C" ARM int CountOtherLivingPartyMembers_ov003_02161544(void* pattyMenu) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    unsigned char aliveMemberCount = 0;
    unsigned char i = 0;
    while (i < party[0xf7c]) {
        unsigned char* memberCursor = party + i;
        unsigned char memberObjectIndex = memberCursor[0xf78];
        if (memberObjectIndex != *(short*)((char*)pattyMenu + Enum_ov003_02161544_1024 + Enum_ov003_02161544_130)) {
            GameObject* partyMember = gameState->GetCombatantByIndex(memberObjectIndex);
            if (partyMember != NULL) {
                int* status = *(int**)((char*)partyMember + 0x130);
                if (*(unsigned short*)((char*)status + 4) != 0) {
                    aliveMemberCount = aliveMemberCount + 1;
                }
            }
        }
        i = i + 1;
    }
    return aliveMemberCount;
}
