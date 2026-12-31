#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" void PositionPartyMemberPanels_ov000_02174b14(void* battleUI);

// USA: CollapseOwnPartyMemberPanels_ov000_02181364
extern "C" ARM void CollapseOwnPartyMemberPanels_ov000_02181364(void* battleUI) {
    unsigned char* party = (unsigned char*)GetParty_02010828(GameState::GetInstance());
    unsigned char memberCount = party[0xf7c];
    unsigned char i;
    for (i = 0; i < memberCount; i++) {
        unsigned char memberIndex = (party + i)[0xf78];
        void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel != NULL) {
            signed char windowStackTop = *(signed char*)((char*)panel + 0x18);
            char* topWindowEntryBase = (char*)panel + windowStackTop;
            *(unsigned char*)(topWindowEntryBase + 0x10) = 100;
            unsigned char flags = *(unsigned char*)((char*)panel + 0x24);
            flags &= ~4;
            *(unsigned char*)((char*)panel + 0x24) = flags;
        }
    }
    PositionPartyMemberPanels_ov000_02174b14(battleUI);
}
