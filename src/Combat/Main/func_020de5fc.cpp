#include <globaldefs.h>
extern "C" int GetItemDataId_020de56c(void*);

struct ItemData_0201099c_9;
struct Struct_020de5b0_2;
typedef int (*Type_020de5fc)(struct ItemData_0201099c_9*);
extern "C" struct ItemData_0201099c_9* BinarySearchItemTable_020de650(struct Struct_020de5b0_2* itemTable, int key, Type_020de5fc getKey);
extern short gActionOverriddenItemIds_020ee794[];

// USA: OverrideItemActionIds_020de5fc
extern "C" ARM int OverrideItemActionIds_020de5fc(struct Struct_020de5b0_2* itemTable) {
    short* itemIds = gActionOverriddenItemIds_020ee794;
    int i;
    for (i = 0; i < 2; i++, itemIds++) {
        struct ItemData_0201099c_9* itemData = BinarySearchItemTable_020de650(itemTable, *itemIds, (Type_020de5fc)GetItemDataId_020de56c);
        if (itemData != NULL) {
            *(short*)((char*)itemData + 0x16) = 0xfc;
        }
    }
    return 1;
}
