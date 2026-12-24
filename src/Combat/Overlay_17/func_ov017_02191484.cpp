#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

struct PartyMember_0205faf4_11;
extern "C" int IsNPCCompanion_02061bd8(struct PartyMember_0205faf4_11* partyMember);
extern "C" void RemovePartyMember_ov017_02190264(void* gameResources, int memberIndex);
extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);
extern "C" void* GetParty_02010828(GameState* gameState);

// USA: func_ov017_02191484
extern "C" ARM void func_ov017_02191484(unsigned char* arg0) {
#if defined(jpn)
 enum {Enum_ov017_02191484_2976=0x980};
#else
 enum {Enum_ov017_02191484_2976=0xba0};
#endif
    GameState* var0 = GameState::GetInstance();
    int var1 = ((int)GetGameResources());
    for (int var2 = 0; var2 < 4; var2++) {
        GameObject* var3 = GetPartyMemberBaseByIndex_0200ff1c(var0, var2);
        if (var3) {
            if (IsNPCCompanion_02061bd8((struct PartyMember_0205faf4_11*)var3)) {
                RemovePartyMember_ov017_02190264((void*)var1, var2);
            }
        }
    }
    ClearGameObjectByIndex_0200fd48(var0, 0xce);
    unsigned char* var4 = (unsigned char*)GetParty_02010828(var0);
    var4[0xf7d] = 0;
    unsigned char* var5 = *(unsigned char**)(arg0 + 0x3000 + Enum_ov017_02191484_2976);
    var5[0xb] = 0;
}
