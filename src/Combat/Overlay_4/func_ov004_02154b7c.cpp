#include <globaldefs.h>

extern char* gWardrobeCompletion_ov004_021707c0;

extern "C" void GetWardrobeCursorCategory_ov004_02153978(void* menu, short* categoryGroup, short* category, short* subcategory);
extern "C" short CountCollectedWeapons_ov004_021537e0(void);
extern "C" short CountCollectedAccessories_ov004_021538f0(void);
extern "C" short CountCollectedArmour_ov004_02153860(void);
extern "C" void SetMenuTextLabelStringId_ov023_021f645c(void* menu, int id, int stringId, int colorIndex);
extern "C" void SetMenuNumberLabelValue_ov023_021f64a8(void* menu, int id, int value, int colorIndex);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" int RedrawMenuWindow_ov023_021f809c(void*, void*);

// USA: ShowWardrobeCollectedCount_ov004_02154b7c
extern "C" ARM int ShowWardrobeCollectedCount_ov004_02154b7c(void* menu) {
    short categoryGroup, category, subcategory;
    GetWardrobeCursorCategory_ov004_02153978(menu, &categoryGroup, &category, &subcategory);

    int stringId = 0x32;
    unsigned short collectedCount;
    if (categoryGroup == 0) {
        collectedCount = (unsigned short)(short)(int)*(short*)(gWardrobeCompletion_ov004_021707c0 + 0x7a);
    } else if (category == 0) {
        collectedCount = CountCollectedWeapons_ov004_021537e0();
        stringId = 0x33;
    } else if (categoryGroup == 3) {
        collectedCount = CountCollectedAccessories_ov004_021538f0();
        stringId = 0x34;
    } else {
        collectedCount = CountCollectedArmour_ov004_02153860();
        stringId = 0x34;
    }

    SetMenuTextLabelStringId_ov023_021f645c(menu, 7, stringId, 0xf);
    SetMenuNumberLabelValue_ov023_021f64a8(menu, 0x14, collectedCount, 0xf);

    void* window = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x10);
    if (!window) return 0;
    if (func_ov023_021f6f10(window) != 6) return 0;
    RedrawMenuWindow_ov023_021f809c(window, menu);
    return 0;
}
