#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02175cb0_4154 = 0xfb6 };
enum { Enum_ov003_02175cb0_4175 = 0xfcb };
enum { Enum_ov003_02175cb0_2164 = 0x7f0 };
enum { Enum_ov003_02175cb0_4156 = 0xfb8 };
#else
enum { Enum_ov003_02175cb0_4154 = 0x103a };
enum { Enum_ov003_02175cb0_4175 = 0x104f };
enum { Enum_ov003_02175cb0_2164 = 0x874 };
enum { Enum_ov003_02175cb0_4156 = 0x103c };
#endif

#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    char unknown_9_[0x18 - 0xc];
    short unknown_16_;
};

extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void InitItemTable_020de824(void* itemTable);
extern "C" void ResetItemContext_0207cbe8(char* itemContext);
extern "C" void DestroyItemContext_0207cc0c(char* itemContext);
extern "C" void AddItemToEquipmentBag_0207d134(void* itemContext, int itemId, int count);
extern "C" void AddItemToBagThenHeldItems_0207cf30(void* itemContext, int itemId, int count, int isOverflowToHeldItems);

// USA: GiveBoughtItem_ov003_02175cb0
extern "C" ARM int GiveBoughtItem_ov003_02175cb0(char* shop, int isOverflowToHeldItems) {
    *(unsigned char*)(shop + Enum_ov003_02175cb0_4175) = 0;
    struct ItemData_0201099c_9* item =
        FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_02175cb0_2164), *(short*)(shop + Enum_ov003_02175cb0_4154));
    if (item == NULL) {
        return 0;
    }

    GetParty_02010828(GameState::GetInstance());

    char itemContext[0x38];
    ((SafeAllocator*)itemContext)->ResetAllocatorPointer();
    InitItemTable_020de824(itemContext + 0x14);
    ResetItemContext_0207cbe8(itemContext);
    ResetItemContext_0207cbe8(itemContext);
    *(void**)(itemContext + 0x2c) = shop + Enum_ov003_02175cb0_2164;
    int isEquipment = item->category_8_0_ <= 7;
    if (isEquipment) {
        AddItemToEquipmentBag_0207d134(itemContext, item->unknown_16_, *(signed char*)(shop + Enum_ov003_02175cb0_4156));
    } else {
        AddItemToBagThenHeldItems_0207cf30(itemContext, item->unknown_16_, *(unsigned char*)(shop + Enum_ov003_02175cb0_4156), isOverflowToHeldItems);
    }
    DestroyItemContext_0207cc0c(itemContext);
    return 0;
}
