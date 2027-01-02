#include <globaldefs.h>
#if defined(jpn)
#define data_ov004_0216fffa data_ov004_02170752
struct Struct_ov004_021680cc;
struct Struct_ov004_021680cc_2 { char unknown_0_[0xe0]; void (*pSetValue_e0_)(Struct_ov004_021680cc*, int); };
struct Struct_ov004_021680cc { Struct_ov004_021680cc_2* pVtable_0_; };
#endif
#include "GameState/GameState.h"

struct Party_02053f7c;
extern "C" short CountOwnedItem_02086aec(struct Party_02053f7c* party, int itemId);
extern "C" void SetMenuNumberLabelValue_ov023_021f64a8(void* menu, int id, int value, int colorIndex);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" int FindMenuItemTable_ov004_02167908(void* menu, int id);
struct ItemTable_0201099c_10;
struct ItemData_0201099c_9 { char unknown_0_[4]; int pName_4_; };
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void RedrawMenuWindow_ov023_021f809c(void* window, void* menu);

extern short data_ov004_0216fffa;
extern short gMiniMedalChoiceRewards_ov004_0216fff8;

// USA: ShowMiniMedalRewardList_ov004_021680cc
extern "C" ARM int ShowMiniMedalRewardList_ov004_021680cc(void* menu) {
    short ownedCount = CountOwnedItem_02086aec((struct Party_02053f7c*)GetParty_02010828(GameState::GetInstance()), 0x5617);
#if defined(jpn)
    {
        Struct_ov004_021680cc* medalCountLabel = (Struct_ov004_021680cc*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x2b);
        if (medalCountLabel) medalCountLabel->pVtable_0_->pSetValue_e0_(medalCountLabel, ownedCount);
    }
#else
    SetMenuNumberLabelValue_ov023_021f64a8(menu, 0x2b, ownedCount, 0xf);
#endif

    unsigned char* listWindow;
    void* objectList;
    unsigned char* countWindow;
    objectList = GetMenuObjectList_ov011_021849c8(menu);
    listWindow = (unsigned char*)FindMenuObjectById_ov023_021f6880(objectList, 0xc);
    if (!listWindow) return 0;
    if (func_ov023_021f6f10(listWindow) != 6) return 0;

    countWindow = (unsigned char*)FindMenuObjectById_ov023_021f6880(objectList, 0xd);
    if (!countWindow) return 0;
    if (func_ov023_021f6f10(countWindow) != 6) return 0;

    for (int i = 0; i < 6; i++) {
        unsigned char* nameLabel = (unsigned char*)FindMenuObjectById_ov023_021f6880(objectList, i + 0x15);
        if (!nameLabel) continue;
        if (func_ov023_021f6f10(nameLabel) != 8) continue;

        short itemId = *(short*)((char*)&data_ov004_0216fffa + i * 4);
        short medalsNeeded = *(short*)((char*)&gMiniMedalChoiceRewards_ov004_0216fff8 + i * 4);

        void* itemTable = (void*)FindMenuItemTable_ov004_02167908(menu, 5);
        if (!itemTable) continue;

        *(int*)(nameLabel + 0x20) = 0;
        nameLabel[0xc] |= 8;

        struct ItemData_0201099c_9* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)itemTable, itemId);
        if (!item) continue;

        *(int*)(nameLabel + 0x20) = item->pName_4_;
        nameLabel[0xc] &= ~8;
#if defined(jpn)
        {
            Struct_ov004_021680cc* numberLabel = (Struct_ov004_021680cc*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), i + 0x21);
            if (numberLabel) numberLabel->pVtable_0_->pSetValue_e0_(numberLabel, medalsNeeded);
        }
#else
        SetMenuNumberLabelValue_ov023_021f64a8(menu, i + 0x21, medalsNeeded, 0xf);
#endif
    }

    *(short*)(listWindow + 0x104) = 0;
    *(short*)(listWindow + 0x106) = 0;
    RedrawMenuWindow_ov023_021f809c(listWindow, menu);

    *(short*)(countWindow + 0x104) = 0;
    *(short*)(countWindow + 0x106) = 0;
    RedrawMenuWindow_ov023_021f809c(countWindow, menu);

    return 0;
}
