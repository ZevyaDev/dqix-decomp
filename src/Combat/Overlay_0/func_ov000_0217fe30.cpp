#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

struct Struct_ov000_0217fe30 {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[0x448 - 0x25];
};

// USA: IsAnyPartyMemberPanelMenuActive_ov000_0217fe30
extern "C" ARM int IsAnyPartyMemberPanelMenuActive_ov000_0217fe30(char* battleUI) {
    int isAnyActive = 0;
    GameState* gameState = GameState::GetInstance();
    char* party = (char*)GetParty_02010828(gameState);
    unsigned char memberCount = *(unsigned char*)(party + 0xf7c);
    unsigned char i;
    for (i = 0; i < memberCount; i++) {
        signed char memberIndex = *((signed char*)(party + i + 0xf00) + 0x78);
        struct Struct_ov000_0217fe30* panel = (struct Struct_ov000_0217fe30*)FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel) {
            int isActive = (panel->flags_24_ & 1) ? 1 : 0;
            isAnyActive = (isAnyActive | isActive) ? 1 : 0;
        }
    }
    return isAnyActive;
}
