#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x7e4
#define REGION_OFFSET_1 0x218
#define REGION_OFFSET_2 0x31c
#define REGION_OFFSET_3 0x3400
#else
#define REGION_OFFSET_0 0x5f4
#define REGION_OFFSET_1 0x29c
#define REGION_OFFSET_2 0x760
#define REGION_OFFSET_3 0x3000
#endif

struct Struct_ov000_02162aac {
    signed char windowId_0_;
    signed char commandType_1_;
    char enemyTargetGroupIndex_2_;
    unsigned char enemyTargetCombatantIndex_3_;
    signed char targetMemberIndex_4_;
    char unknown_5_;
    short itemId_6_;
    unsigned short actionId_8_;
};

extern "C" int GetEnemyTargetCombatantIndex_ov000_021761ec(char* battleUI, int enemyTargetSlot);
extern "C" void SetMemberPanelCommand_ov000_02174428(void* battleUI, int memberIndex, int windowId, int commandType, int enemyTargetSlot, int itemId, int targetMemberIndex, int actionId);

// USA: ApplyMemberCommandToPanel_ov000_02162aac
extern "C" ARM void ApplyMemberCommandToPanel_ov000_02162aac(void* battleScene, int memberIndex, struct Struct_ov000_02162aac* command) {
    int sceneFlags = *(int*)((char*)battleScene + 0x5000 + REGION_OFFSET_0);
    if (!(sceneFlags & 0x10000)) {
        return;
    }
    if (sceneFlags & 0x800000) {
        return;
    }
    void* battle = *(void**)((char*)battleScene + REGION_OFFSET_1);
    int turnCount = *(int*)((char*)battle + 0x8000 + 0xe20);
    if (turnCount == 0) {
        if (*(unsigned char*)((char*)battle + 0x8000 + 0xe49) == 2) {
            return;
        }
    }
    int enemyTargetSlot = -1;
    int i = 0;
    while (i < 12) {
        int combatantIndex = GetEnemyTargetCombatantIndex_ov000_021761ec((char*)battleScene + REGION_OFFSET_2 + REGION_OFFSET_3, i);
        if (command->enemyTargetCombatantIndex_3_ == combatantIndex) {
            enemyTargetSlot = i;
            break;
        }
        i++;
    }
    SetMemberPanelCommand_ov000_02174428((char*)battleScene + REGION_OFFSET_2 + REGION_OFFSET_3, memberIndex, command->windowId_0_, command->commandType_1_, (signed char)enemyTargetSlot, command->itemId_6_, command->targetMemberIndex_4_, command->actionId_8_);
}
