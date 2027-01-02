#include <globaldefs.h>

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void RestoreBattleZoneModelVisibility_ov000_02163710(void* battleScene, int isForced);
extern "C" void ChangeBattleZoneModelVisibility_ov000_021636ac(void* battleScene);

// USA: RunBACTChangeOrRestoreBattleZoneModelVisibilityCommand_ov025_021e82e4
extern "C" ARM int RunBACTChangeOrRestoreBattleZoneModelVisibilityCommand_ov025_021e82e4(unsigned char* command) {
    void* battleScene = GetBattleScene_ov000_02160130();
    if (command[8]) {
        RestoreBattleZoneModelVisibility_ov000_02163710(battleScene, 1);
    } else {
        ChangeBattleZoneModelVisibility_ov000_021636ac(battleScene);
    }
    return 1;
}
