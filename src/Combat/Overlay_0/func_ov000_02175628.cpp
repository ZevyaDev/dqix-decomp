#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void* func_02053c6c(unsigned char* gameObject);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: ClosePartyMemberPanelMenusUnderTactics_ov000_02175628
extern "C" ARM void ClosePartyMemberPanelMenusUnderTactics_ov000_02175628(void* battleUI) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    unsigned char memberCount = party[0xf7c];
    unsigned char i;
    for (i = 0; i < memberCount; i++) {
        signed char memberIndex = *(signed char*)(party + i + 0xf00 + 0x78);
        GameObject* member = gameState->GetPartyMemberByIndex(memberIndex);
        if (member == 0) {
            continue;
        }
        void* memberData = func_02053c6c((unsigned char*)member);
#if defined(jpn)
        enum { Enum_ov000_02175628_2380 = 0x8b4 };
#else
        enum { Enum_ov000_02175628_2380 = 0x94c };
#endif
        signed char tactic = (signed char)*(int*)((char*)memberData + Enum_ov000_02175628_2380);
        if (tactic == 5) {
            continue;
        }
        char* panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel) {
            signed char windowStackTop = *(signed char*)(panel + 0x18);
            *(panel + windowStackTop + 0x10) = 0x64;
        }
    }
}
