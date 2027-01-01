#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" void SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(void*, int);

// USA: ClearItemListItemInfoPanel_ov004_021556dc
extern "C" ARM int ClearItemListItemInfoPanel_ov004_021556dc(void* menu) {
    void* itemInfoPanel = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x2e);
    if (!itemInfoPanel) return 0;
    if (func_ov023_021f6f10(itemInfoPanel) != 0x10) return 0;
    SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(itemInfoPanel, -1);
    return 0;
}
