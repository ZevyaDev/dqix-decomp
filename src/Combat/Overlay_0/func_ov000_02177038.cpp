#include <globaldefs.h>

extern "C" int RefreshBattlePartyCommandMenuText_ov000_02177330(void* battleUI);
extern "C" int RefreshBattleMiscMenuText_ov000_02177558(void* battleUI);
extern "C" int RefreshBattleTacticsMemberMenuText_ov000_02177798(void* battleUI);
extern "C" int RefreshBattleTacticsMenuText_ov000_02177a7c(void* battleUI);
extern "C" int RefreshPartyMemberWeaponListText_ov000_02177cb8(void* battleUI);
extern "C" int RefreshBattleWeaponTypeMenuText_ov000_02177f28(void* battleUI);
extern "C" int RefreshBattleWeaponListText_ov000_0217819c(void* battleUI);
extern "C" int RefreshBattleLineUpMenuText_ov000_021785fc(void* battleUI);
extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" void RefreshPanelCommandMenuText_ov000_02176498(void* panel, int hasFrame);
extern "C" void RefreshPanelEnemyTargetListText_ov000_021788d8(void* battleUI, int panel, int enemyTargetCount);
extern "C" int RefreshSpellListText_ov000_02178cbc(void* battleUI, int arg1, int arg2);
extern "C" int RefreshPanelAbilityListText_ov000_02179128(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" int RefreshPanelItemListText_ov000_021795e0(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" void RefreshPanelAllyTargetMenuText_ov000_02179a14(void* battleUI, int panel, int panelCount);
extern "C" void RefreshCoupDeGraceMenuText_ov000_02179c6c(void* battleUI, int panel);
extern "C" void RefreshCoOpDeGraceMenuText_ov000_0217a0a4(void* battleUI);
extern "C" void RefreshPartyEnemyTargetListText_ov000_0217a628(void* battleUI, int panel, int enemyTargetCount);

// USA: UpdateBattleMenuWindowText_ov000_02177038
extern "C" ARM void UpdateBattleMenuWindowText_ov000_02177038(void* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount) {
    if (*(int*)((char*)battleUI + 0x118) == 0) {
        return;
    }
    switch (windowId) {
    case 1:
        RefreshBattlePartyCommandMenuText_ov000_02177330(battleUI);
        break;
    case 2:
        RefreshBattleMiscMenuText_ov000_02177558(battleUI);
        break;
    case 3:
        RefreshBattleTacticsMemberMenuText_ov000_02177798(battleUI);
        break;
    case 4:
        RefreshBattleTacticsMenuText_ov000_02177a7c(battleUI);
        break;
    case 5:
        RefreshPartyMemberWeaponListText_ov000_02177cb8(battleUI);
        break;
    case 6:
        RefreshBattleWeaponTypeMenuText_ov000_02177f28(battleUI);
        break;
    case 7:
        RefreshBattleWeaponListText_ov000_0217819c(battleUI);
        break;
    case 8:
        RefreshBattleLineUpMenuText_ov000_021785fc(battleUI);
        break;
    case 13:
        if (panel != 0) {
            RefreshPanelCommandMenuText_ov000_02176498((void*)panel, HasCursorFrame_ov000_0217542c(battleUI));
        }
        break;
    case 14:
        RefreshPanelEnemyTargetListText_ov000_021788d8(battleUI, panel, enemyTargetCount);
        break;
    case 15:
        RefreshSpellListText_ov000_02178cbc(battleUI, panelCount, enemyTargetCount);
        break;
    case 16:
        RefreshPanelAbilityListText_ov000_02179128(battleUI, panelCount, enemyTargetCount);
        break;
    case 17:
        RefreshPanelItemListText_ov000_021795e0(battleUI, panelCount, enemyTargetCount);
        break;
    case 18:
    case 19:
    case 20:
        RefreshPanelAllyTargetMenuText_ov000_02179a14(battleUI, panel, panelCount);
        break;
    case 21:
        RefreshCoupDeGraceMenuText_ov000_02179c6c(battleUI, panel);
        break;
    case 23:
        RefreshCoOpDeGraceMenuText_ov000_0217a0a4(battleUI);
        break;
    case 25:
        RefreshPartyEnemyTargetListText_ov000_0217a628(battleUI, panel, enemyTargetCount);
        break;
    }
}
