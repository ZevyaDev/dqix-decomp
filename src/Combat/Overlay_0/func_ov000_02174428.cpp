#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern int gSoundEffectManager_02108760;
struct Struct_ov000_02174428;
extern "C" void FindPanelItemData_ov000_02171d90(struct Struct_ov000_02174428* panel, int itemId);
extern "C" void RefreshPartyMemberPanelCommandText_ov000_02170db0(void* panel);

// USA: SetMemberPanelCommand_ov000_02174428
extern "C" ARM void SetMemberPanelCommand_ov000_02174428(void* battleUI, int memberIndex, int windowId, int commandType,
                                          signed char enemyTargetSlot, short itemId, signed char targetMemberIndex, unsigned short actionId) {
    void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
    if (!panel) return;
    GameState* gameState = GameState::GetInstance();
    int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
    if (memberIndex != protagonistObjectIndex && windowId == 0x64) {
        signed char windowStackTop = *(signed char*)((char*)panel + 0x18);
        signed char currentWindowId = *(signed char*)((char*)panel + windowStackTop + 0x10);
        if (windowId != currentWindowId) {
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x19, 0);
        }
    }
#if defined(jpn)
    enum { Enum_ov000_02174428_1086 = 0x47e };
#else
    enum { Enum_ov000_02174428_1086 = 0x43e };
#endif
    if (*((unsigned char*)panel + Enum_ov000_02174428_1086)) return;
    int isPartyMember = 0;
    int panelMemberIndex = *(int*)((char*)panel + 0x4c);
    if (panelMemberIndex >= 0 && panelMemberIndex <= 3) isPartyMember = 1;
    if (!isPartyMember) return;
    signed char topWindowSlot = *(signed char*)((char*)panel + 0x18);
    signed char* topWindowId = (signed char*)((char*)panel + topWindowSlot + 0x10);
    *topWindowId = (signed char)windowId;
    *((unsigned char*)panel + 0x1c) = (unsigned char)commandType;
    *((unsigned char*)panel + 0x1d) = (unsigned char)enemyTargetSlot;
    *(short*)((char*)panel + 0x2c) = itemId;
    *((unsigned char*)panel + 0x2e) = (unsigned char)targetMemberIndex;
    *(unsigned short*)((char*)panel + 0x26) = actionId;
    FindPanelItemData_ov000_02171d90((struct Struct_ov000_02174428*)panel, itemId);
    RefreshPartyMemberPanelCommandText_ov000_02170db0(panel);
}
