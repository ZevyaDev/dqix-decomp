#if defined(jpn)
#define R(j,u) (j)
#define func_ov004_02167b78 func_ov004_02168074
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"

struct Party_02053f7c;
extern "C" short CountOwnedItem_02086aec(struct Party_02053f7c* party, int itemId);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(char* grid);
struct Struct_ov004_02170010_2 { short medalsNeeded_0_; short itemId_2_; };
extern "C" int func_ov004_02167b78(void* arg0, struct Struct_ov004_02170010_2* arg1);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

extern char gMiniMedalChoiceRewards_ov004_0216fff8;

// USA: QueueMiniMedalRewardReply_ov004_02168318
extern "C" ARM int QueueMiniMedalRewardReply_ov004_02168318(void* menu) {
    short ownedCount = CountOwnedItem_02086aec((struct Party_02053f7c*)GetParty_02010828(GameState::GetInstance()), 0x5617);
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xe);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;

    int cursorIndex = GetMenuGridCursorIndex_ov023_021f9bc8((char*)grid);
    struct Struct_ov004_02170010_2* reward = 0;
    if (cursorIndex >= 0 && cursorIndex < 6) {
        reward = (struct Struct_ov004_02170010_2*)(&gMiniMedalChoiceRewards_ov004_0216fff8 + cursorIndex * 4);
    }
    func_ov004_02167b78(menu, reward);

    if (reward != 0 && ownedCount >= reward->medalsNeeded_0_) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x82);
    } else {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x84);
    }
    return 0;
}
