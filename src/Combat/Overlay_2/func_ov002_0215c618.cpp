#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include <globaldefs.h>

#if defined(jpn)
struct ItemBag_020a0b8c;
struct Struct_020a0bcc;
struct Struct_020a095c;
struct ItemBag_0207cf30_4;
struct Struct_ov002_0215b2c8;
struct ItemTable_0201099c_10;
struct TextWindowManager_0205d81c;
extern "C" int CountUsedBagSlots_020a0b8c(struct ItemBag_020a0b8c *bag);
extern "C" void ClearItemBagSlots_020a0bcc(struct Struct_020a0bcc *bag);
extern "C" int FindBagItemSlot_020a0af4(struct Struct_020a095c *bag, int itemId);
extern "C" void AddItemToBag_020a095c(struct ItemBag_0207cf30_4 *bag, int itemId, int count);
extern "C" void ClearItemSortList_ov023_021e1318(void *sortList);
extern "C" void ClearItemSortList_ov023_021e1330(void *sortList);
extern "C" void ResetItemSortOrder_ov023_021e1518(void *sortList);
extern "C" void FillItemSortListEntryData_ov023_021e1474(struct Struct_ov002_0215b2c8 *sortList, struct ItemTable_0201099c_10 *itemTable);
extern "C" void func_ov023_021e1850(void *arg0, void *arg1, const char *arg2, short *arg3, int arg4);
extern "C" void SortItemListByName_ov023_021e1870(void *sortList, void *categoryGroup, int category, int subcategory, int isCollectedOnly);
extern "C" void SortItemListByType_ov023_021e1814(void *sortList, void *categoryGroup, int category, int subcategory, int isCollectedOnly);
struct Struct_ov002_0215b458_4 {
    char unknown_0_[0xc5];
    unsigned char flags_c5_;
};
extern "C" struct Struct_ov002_0215b458_4 *FindTextWindow_0205d81c(struct TextWindowManager_0205d81c *windowManager, int windowId);
extern "C" int GetInventoryItemByID(char *arg0, int arg1, int arg2);
extern "C" void SetCursorIndex_0205d7a0(void *windowManager, int index);
extern "C" void RebuildMenuWindowText_ov002_0215b9a4(void *menu, int windowId, int hasCursorMark);
extern "C" const char data_ov002_0216d5b6[];

struct Struct_ov002_0215b458 {
    char unknown_0_[0x18];
    short itemId_18_;
};
struct Struct_ov002_0215b458_2 {
    struct Struct_ov002_0215b458_2 *pNext_0_;
    struct Struct_ov002_0215b458 *pItemData_4_;
};
struct Struct_ov002_0215b458_3 {
    short *pItemIds_0_;
    signed char *pCounts_4_;
};

// JPN: SortBagItems_ov002_0215b458
extern "C" ARM void SortBagItems_ov002_0215b458(char *menu, int arg1) {
    GameState *gameState;
    int selectedItemId;
    char *sortListBase;
    struct Struct_ov002_0215b458_3 *bag;
    int usedSlotCount;
    void *savedItemIds;
    void *savedItemCounts;
    short *itemIds;
    void *allocationBuffer;
    signed char *itemCounts;
    struct Struct_ov002_0215b458_2 *entry;
    gameState = GameState::GetInstance();
    bag = (struct Struct_ov002_0215b458_3 *) GetParty_02010828(gameState);
    selectedItemId = GetInventoryItemByID(menu, *(short *) (menu + 0x1a00 + 0xb0), *(signed char *) (menu + 0x1a00 + 0xe8));
    itemIds = bag->pItemIds_0_;
    itemCounts = bag->pCounts_4_;
    usedSlotCount = CountUsedBagSlots_020a0b8c((struct ItemBag_020a0b8c *) bag);
    if (usedSlotCount == 0) return;

    ((SafeAllocator *) (menu + 0x3b4 + 0x400))->Reset();
    allocationBuffer = ((SafeAllocator *) (menu + 0x3b4 + 0x400))->Allocate(0x4bc0);
    SafeAllocator sortAllocator;
    sortAllocator.ResetAllocatorPointer();
    sortAllocator.CreateTypeA(allocationBuffer, 0x4bc0);
    sortListBase = menu + 0x368;
    ClearItemSortList_ov023_021e1318(sortListBase + 0x400);
    func_ov023_021e1850(sortListBase + 0x400, &sortAllocator, data_ov002_0216d5b6, itemIds, usedSlotCount);
    ResetItemSortOrder_ov023_021e1518(sortListBase + 0x400);
    FillItemSortListEntryData_ov023_021e1474((struct Struct_ov002_0215b2c8 *) (sortListBase + 0x400), (struct ItemTable_0201099c_10 *) (menu + 0x750));
    if (*(unsigned char *) (menu + 0x2000 + 0x2bd) == 2) {
        SortItemListByName_ov023_021e1870(sortListBase + 0x400, (void *) 1, -1, -1, 0);
        *(unsigned char *) (menu + 0x2000 + 0x2bd) = 1;
    } else {
        SortItemListByType_ov023_021e1814(sortListBase + 0x400, (void *) 1, -1, -1, 0);
        *(unsigned char *) (menu + 0x2000 + 0x2bd) = 2;
    }
    savedItemIds = sortAllocator.Allocate(0x140);
    savedItemCounts = sortAllocator.Allocate(0xa0);
    memset(savedItemIds, 0, 0x140);
    memset(savedItemCounts, 0, 0xa0);
    memcpy(savedItemIds, itemIds, usedSlotCount * 2);
    memcpy(savedItemCounts, itemCounts, usedSlotCount);
    ClearItemBagSlots_020a0bcc((struct Struct_020a0bcc *) bag);

    for (entry = *(struct Struct_ov002_0215b458_2 **) (sortListBase + 0x400); entry != NULL; entry = entry->pNext_0_) {
        struct Struct_ov002_0215b458 *item = entry->pItemData_4_;
        if (item == NULL) continue;
        short itemId = item->itemId_18_;
        for (short i = 0; i < usedSlotCount; i++) {
            if (itemId == ((short *) savedItemIds)[i]) {
                AddItemToBag_020a095c((struct ItemBag_0207cf30_4 *) bag, itemId, ((signed char *) savedItemCounts)[i]);
                break;
            }
        }
    }
    ClearItemSortList_ov023_021e1330(sortListBase + 0x400);
    if (sortAllocator.GetSignedAllocator() != NULL) {
        sortAllocator.Destroy();
    }
    ((SafeAllocator *) (menu + 0x3b4 + 0x400))->Free(allocationBuffer);

    if (selectedItemId >= 0 && arg1) {
        int slot = FindBagItemSlot_020a0af4((struct Struct_020a095c *) bag, selectedItemId);
        if (slot >= 0) {
            *(short *) (menu + 0x1a00 + 0xb0) = slot;
            SetCursorIndex_0205d7a0(menu + 0xe20, slot);
            struct Struct_ov002_0215b458_4 *textWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0xe20), 5);
            if (textWindow != NULL) {
                textWindow->flags_c5_ &= ~2;
            }
        }
    }
    RebuildMenuWindowText_ov002_0215b9a4(menu, 5, 0);
}
#endif
