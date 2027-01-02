#if defined(jpn)
#define R(j,u) (j)
#define data_ov004_0216fffa data_ov004_02170752
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(char* grid);
extern "C" int HandOverMiniMedals_ov004_02167a0c(void* menu, int medalCount);
extern "C" int GiveMiniMedalReward_ov004_02167a6c(void* menu, void* itemId);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

extern char gMiniMedalChoiceRewards_ov004_0216fff8;
extern char data_ov004_0216fffa;

// USA: TradeMiniMedalsForReward_ov004_02168400
#pragma opt_common_subs off
extern "C" ARM int TradeMiniMedalsForReward_ov004_02168400(void* menu) {
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xe);
    if (!grid) {
        return 0;
    }
    if (func_ov023_021f6f10(grid) != 7) {
        return 0;
    }
    int cursorIndex = GetMenuGridCursorIndex_ov023_021f9bc8((char*)grid);
    if (cursorIndex >= 0 && cursorIndex < 6) {
        HandOverMiniMedals_ov004_02167a0c(menu, *(short*)(&gMiniMedalChoiceRewards_ov004_0216fff8 + cursorIndex * 4));
        GiveMiniMedalReward_ov004_02167a6c(menu, (void*)(int)*(short*)(&data_ov004_0216fffa + cursorIndex * 4));
    }
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x8c);
    return 0;
}
