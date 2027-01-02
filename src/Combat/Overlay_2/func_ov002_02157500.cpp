#include <globaldefs.h>

extern "C" int GetInventoryItemByID(void* menu);

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

#if defined(jpn)
#define CONTAINER_02157500 0x750
#else
#define CONTAINER_02157500 0x3ec + 0x400
#endif

// USA: GetInventoryItemDiscardType_ov002_02157500
extern "C" ARM int GetInventoryItemDiscardType_ov002_02157500(char* menu, int, int) {
    int itemId = GetInventoryItemByID(menu);
    if (itemId < 0) {
        return 0;
    }
    struct ItemData_0201099c_9* itemData = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(menu + CONTAINER_02157500), itemId);
    if (itemData != NULL) {
        unsigned int itemFields = *(unsigned int*)((char*)itemData + 8);
        return (int)((itemFields << 16) >> 30);
    }
    return 0;
}
