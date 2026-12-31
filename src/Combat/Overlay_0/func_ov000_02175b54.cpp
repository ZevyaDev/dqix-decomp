#include <globaldefs.h>
#include "Resource/ActionDataTables.h"

#if defined(jpn)
#define REGION_OFFSET_0 0x1f00
#define REGION_OFFSET_1 0xa5
#define REGION_OFFSET_2 0xa0
#define REGION_OFFSET_3 0xfa0
#define REGION_OFFSET_4 0xf98
#else
#define REGION_OFFSET_0 0x1d00
#define REGION_OFFSET_1 0x6d
#define REGION_OFFSET_2 0x68
#define REGION_OFFSET_3 0xd68
#define REGION_OFFSET_4 0xd60
#endif

#include "GameState/GameState.h"

extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" int StartPanelTargetSelection_ov000_02171210(void* actionData, void* panel);

// USA: StartCoOpDeGraceTargetSelection_ov000_02175b54
extern "C" ARM void StartCoOpDeGraceTargetSelection_ov000_02175b54(void* battleUI) {
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    if (actionTables == 0) {
        return;
    }
    signed char coOpActionRow = *((signed char*)battleUI + REGION_OFFSET_0 + REGION_OFFSET_1);
    signed short actionId = *(signed short*)((char*)battleUI + coOpActionRow * 2 + 0x10);
    void* actionData = FindActionData_02079e2c((char*)actionTables, actionId);
    if (actionData == 0) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    signed char memberIndex = *(signed char*)(party + 0xf00 + 0x78);
    char* panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
    if (panel == 0) {
        return;
    }
    signed char previousStackTop = *((signed char*)battleUI + REGION_OFFSET_0 + REGION_OFFSET_2);
    *((char*)battleUI + 0x1000 + REGION_OFFSET_3) = (char)(previousStackTop + 1);
    int windowId = StartPanelTargetSelection_ov000_02171210(actionData, panel);
    signed char windowStackTop = *((signed char*)battleUI + REGION_OFFSET_0 + REGION_OFFSET_2);
    *((char*)battleUI + windowStackTop + 0x1000 + REGION_OFFSET_4) = (char)windowId;
    *((char*)battleUI + 0x1c) = panel[0x1d];
}
