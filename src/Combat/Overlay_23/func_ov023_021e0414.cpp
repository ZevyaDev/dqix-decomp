#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct ItemTable_0201099c_10;
struct Struct_ov023_021e0414 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
};
extern "C" Struct_ov023_021e0414* FindItemData_020dedd0(struct ItemTable_0201099c_10*, int);

extern "C" void ResetLayout_ov023_021e20c0(void*);


extern int gEquipmentItemInfoLayoutPath_ov023_021fdc4c;
extern int gNonEquipmentItemInfoLayoutPath_ov023_021fdc61;

struct Struct_ov023_021e0414_2 {
    char unknown_0_[0x48];
    ItemTable_0201099c_10* pItemTable_48_;
    Struct_ov023_021e0414* pItemData_4c_;
#if defined(jpn)
    char unknown_50_[0x6b8 - 0x50];
#else
    char unknown1_50_[0x73c - 0x50];
#endif

    int loadTaskId_73c_;
    char unknown_740_[0x770 - 0x740];
    short shownItemId_770_;
    char unknown_772_[0x79a - 0x772];
    signed char isEquipmentLayout_79a_;
};

// USA: QueueItemInfoPanelLayoutLoad_ov023_021e0414
extern "C" ARM int QueueItemInfoPanelLayoutLoad_ov023_021e0414(struct Struct_ov023_021e0414_2* panel) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (panel->pItemTable_48_ != NULL) {
        panel->pItemData_4c_ = FindItemData_020dedd0(panel->pItemTable_48_, panel->shownItemId_770_);
    }
    Struct_ov023_021e0414* itemData = panel->pItemData_4c_;
    if (itemData != NULL) {
        unsigned int category = itemData->category_8_0_;
        int isEquipment = (category <= 7);
        signed char isEquipmentValue = (isEquipment != 0);
        signed char isEquipmentLayout = panel->isEquipmentLayout_79a_;
        if (isEquipmentLayout != isEquipmentValue) {
            ResetLayout_ov023_021e20c0((char*)panel + 0xcc);
            itemData = panel->pItemData_4c_;
            unsigned int layoutCategory = itemData->category_8_0_;
            int isEquipmentCategory = (layoutCategory <= 7);
            if (isEquipmentCategory) {
                panel->loadTaskId_73c_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)&gEquipmentItemInfoLayoutPath_ov023_021fdc4c), (SafeAllocator*)(0));
            } else {
                panel->loadTaskId_73c_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)&gNonEquipmentItemInfoLayoutPath_ov023_021fdc61), (SafeAllocator*)(0));
            }
        }
    }
    return 6;
}
