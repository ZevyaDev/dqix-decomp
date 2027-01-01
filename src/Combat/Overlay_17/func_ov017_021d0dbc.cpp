#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void SendPartyMemberColor_ov017_021d0e00(int memberIndex);

// USA: SendPartyMemberColors_ov017_021d0dbc
extern "C" ARM void SendPartyMemberColors_ov017_021d0dbc(void) {
    func_0202ae24();
    unsigned char* party = (unsigned char*)GetParty_02010828(GameState::GetInstance());
    unsigned char memberCount = party[0xf7c];
    for (unsigned char i = 0; i < memberCount; i++) {
        signed char memberIndex = *(signed char*)(party + i + 0xf78);
        SendPartyMemberColor_ov017_021d0e00(memberIndex);
    }
}
