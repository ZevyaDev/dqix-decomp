#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "NitroSDK/Memory/SignedAllocator.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

extern "C" void* LoadItemContextItemTable_0207d6dc(SafeAllocator* itemContext, int itemIds, int itemIdCount);
extern "C" void* GetParty_02010828(GameState* gameState);

struct ItemBag_0207cf30_4;
extern "C" int AddItemToBag_020a095c(struct ItemBag_0207cf30_4* bag, int itemId, int count);

extern "C" void RecordObtainedItem_0207cc18(void* itemContext, struct ItemData_0201099c_9* item);

extern "C" void func_02012da4(AllocatorUnion* arg0, void* arg1);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_0207ccf0_4 {
    char unknown_0_[0x2c];
    struct ItemTable_0201099c_10* pItemTable_2c_;
    void* pItemName_30_;
};

// USA: func_0207d200
extern "C" ARM int func_0207d200(struct Struct_0207ccf0_4* arg0, short arg1, int arg2) {
    int var0 = 0;
    if (arg0->pItemTable_2c_ == NULL) {
        LoadItemContextItemTable_0207d6dc((SafeAllocator*)arg0, (int)&arg1, 1);
        var0 = 1;
    }
    int var1 = 0;
    struct ItemData_0201099c_9* var2 = FindItemData_020dedd0(arg0->pItemTable_2c_, arg1);
    if (var2 != NULL) {
        GameState* var3 = GameState::GetInstance();
        char* var4 = (char*)GetParty_02010828(var3) + 0xe04;
        var1 = AddItemToBag_020a095c((struct ItemBag_0207cf30_4*)var4, arg1, arg2);
        if (var1) {
            RecordObtainedItem_0207cc18(arg0, var2);
            arg0->pItemName_30_ = *(void**)((char*)var2 + 4);
        }
    }
    if (var0) {
        SafeAllocator* var5 = (SafeAllocator*)arg0;
        SignedAllocatorHeader* var6 = var5->GetSignedAllocator();
        var5->Destroy();
        func_02012da4(&gMainHeap_02114e20, var6);
        arg0->pItemTable_2c_ = NULL;
    }
    return var1;
}
