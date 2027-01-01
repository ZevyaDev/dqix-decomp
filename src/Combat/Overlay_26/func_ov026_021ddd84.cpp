#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct GameState;
struct BattleScene_ov000_02160da0;
struct Struct_ov000_02161e30;
struct Struct_ov000_0217e870_2;

extern "C" void* func_0202ae18(GameState* arg0);
extern "C" void* GetBattleJoinTable_0207d78c();
extern "C" int RemoveDepartedPlayer_ov017_02195658(GameResources* gameResources);
extern "C" void RemoveMemberFromBattle_ov026_021dbd1c(BattleScene_ov000_02160da0* battleScene, int memberIndex, unsigned char isCommandInputRestarted);

// USA: RemoveDepartedPlayerFromBattle_ov026_021ddd84
extern "C" ARM int RemoveDepartedPlayerFromBattle_ov026_021ddd84(GameResources* gameResources, BattleScene_ov000_02160da0* battleScene, Struct_ov000_02161e30* battle, Struct_ov000_0217e870_2* battleSetup, void* battleUI, unsigned char* battleMemberLeftFlag, unsigned char isCommandInputRestarted) {
    func_0202ae18(GameState::GetInstance());
    GetBattleJoinTable_0207d78c();
    int departedPlayerIndex = RemoveDepartedPlayer_ov017_02195658(gameResources);
    if (departedPlayerIndex <= -1) {
        return 0;
    }
    RemoveMemberFromBattle_ov026_021dbd1c(battleScene, departedPlayerIndex, isCommandInputRestarted);
    return 1;
}
