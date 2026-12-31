#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x7e4
#define REGION_OFFSET_1 0x31c
#define REGION_OFFSET_2 0x3400
#else
#define REGION_OFFSET_0 0x5f4
#define REGION_OFFSET_1 0x760
#define REGION_OFFSET_2 0x3000
#endif

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" int GetEnemyTargetCombatantIndex_ov000_021761ec(char* battleUI, int enemyTargetSlot);

// USA: SetMemberPanelActionAndTarget_ov000_02162b90
extern "C" ARM void SetMemberPanelActionAndTarget_ov000_02162b90(void* battleScene, int fieldMonsterId, int actionId, int enemyTargetGroupIndex, int enemyTargetCombatantIndex, signed char memberIndex, signed char targetMemberIndex) {
    int flags = *(int*)((char*)battleScene + 0x5000 + REGION_OFFSET_0);
    if (!(flags & 0x10000)) {
        return;
    }
    if (flags & 0x800000) {
        return;
    }
    int enemyTargetSlot = -1;
    int i = 0;
    while (i < 12) {
        int slotCombatantIndex = GetEnemyTargetCombatantIndex_ov000_021761ec((char*)battleScene + REGION_OFFSET_1 + REGION_OFFSET_2, i);
        if (enemyTargetCombatantIndex == slotCombatantIndex) {
            enemyTargetSlot = i;
            break;
        }
        i++;
    }
    void* panel = FindPartyMemberPanel_ov000_02161318((char*)battleScene + REGION_OFFSET_1 + REGION_OFFSET_2, memberIndex);
    if (panel != NULL) {
        *(short*)((char*)panel + 0x26) = (short)actionId;
        *(unsigned char*)((char*)panel + 0x1d) = (unsigned char)enemyTargetSlot;
        *(unsigned char*)((char*)panel + 0x2e) = (unsigned char)targetMemberIndex;
    }
}
