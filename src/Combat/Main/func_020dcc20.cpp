#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020dcc20_452 = 0x1b8 };
#else
enum { Enum_020dcc20_452 = 0x1c4 };
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

// USA: IsPartyMemberCountEqual_020dcc20
extern "C" ARM int IsPartyMemberCountEqual_020dcc20(int memberCount, int isNPCCompanionExcluded) {
    GameState* gameState = GameState::GetInstance();
    unsigned char foundMemberCount = 0;
    for (signed char i = 0; i < 4; i++) {
        GameObject* partyMember = gameState->GetPartyMemberByIndex(i);
        if (partyMember != NULL) {
            if (!(isNPCCompanionExcluded != 0 && *(int*)((char*)partyMember + Enum_020dcc20_452) != 0)) {
                if (func_02053c6c((unsigned char*)partyMember) != 0) {
                    foundMemberCount = foundMemberCount + 1;
                }
            }
        }
    }
    return foundMemberCount == memberCount;
}
