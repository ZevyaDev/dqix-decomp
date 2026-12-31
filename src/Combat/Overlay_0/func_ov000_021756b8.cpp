#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);

// USA: ReopenPartyMemberPanelMenusUnderTactics_ov000_021756b8
extern "C" ARM void ReopenPartyMemberPanelMenusUnderTactics_ov000_021756b8(void* battleUI) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    unsigned char memberCount = party[0xf7c];
    unsigned char i;
    for (i = 0; i < memberCount; i++) {
        signed char memberIndex = *((signed char*)party + i + 0xf00 + 0x78);
        GameObject* member = gameState->GetPartyMemberByIndex(memberIndex);
        if (member == 0) {
            continue;
        }
        int memberData = func_02053c6c((unsigned char*)member);
#if defined(jpn)
        enum { Enum_ov000_021756b8_2380 = 0x8b4 };
#else
        enum { Enum_ov000_021756b8_2380 = 0x94c };
#endif
        int tacticWord = *(int*)(memberData + Enum_ov000_021756b8_2380);
        signed char tactic = (signed char)tacticWord;
        if (tactic == 5) {
            continue;
        }
        void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel == 0) {
            continue;
        }
        if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel) == 0) {
            signed char windowStackTop = *((signed char*)panel + 0x18);
            unsigned char* panelAtStackTop = (unsigned char*)panel + windowStackTop;
            panelAtStackTop[0x10] = 0xd;
        }
    }
}
