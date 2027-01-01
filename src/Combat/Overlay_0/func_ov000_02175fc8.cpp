#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x8b4
#define REGION_OFFSET_1 0x483
#else
#define REGION_OFFSET_0 0x94c
#define REGION_OFFSET_1 0x443
#endif

#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);

// USA: UpdatePartyMemberPanelCurseAndTactic_ov000_02175fc8
extern "C" ARM void UpdatePartyMemberPanelCurseAndTactic_ov000_02175fc8(void* battleUI) {
    char* panel;
    int i;
    for (i = 0; i < 4; i++) {
        panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel == NULL) continue;
        GameState* gameState = GameState::GetInstance();
        GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, *(int*)(panel + 0x4c));
        if (member == NULL) continue;
        int* status = *(int**)((char*)member + 0x130);
        if (*status & 4) {
            *(int*)(panel + 0x28) |= 4;
        }
        int memberData = func_02053c6c((unsigned char*)member);
        if (memberData != 0) {
            *(unsigned char*)(panel + REGION_OFFSET_1) = (unsigned char)*(int*)(memberData + REGION_OFFSET_0);
        }
    }
}
