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
extern "C" void SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(void*, int);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

extern char data_ov004_0216fffa;

// USA: ShowHighlightedMiniMedalRewardInfo_ov004_02168290
extern "C" ARM int ShowHighlightedMiniMedalRewardInfo_ov004_02168290(void* menu) {
    void* itemInfoPanel = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 7);
    if (itemInfoPanel && func_ov023_021f6f10(itemInfoPanel) == 0x10) {
        void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xe);
        if (!grid) {
            return 0;
        }
        if (func_ov023_021f6f10(grid) != 7) {
            return 0;
        }
        int cursorIndex = GetMenuGridCursorIndex_ov023_021f9bc8((char*)grid);
        short itemId = *(short*)(&data_ov004_0216fffa + cursorIndex * 4);
        SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(itemInfoPanel, itemId);
    }
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x68);
    return 0;
}
