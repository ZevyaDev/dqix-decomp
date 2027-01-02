#if defined(jpn)
#define R(j,u) (j)
#define data_ov024_021ff280 data_ov023_021fe520
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" ARM int InitMenuItemTable_ov023_021fbe08(void* menuItemTable, void* menu, int id, int heapId, int flags);
extern "C" void* InitItemTable_020de824(void* itemTable);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern char data_ov024_021ff280;

struct Struct_ov011_02186b44 {
    int unknown_0_;
    SafeAllocator allocator_4_;
};

struct Struct_ov011_02186b44_2 {
    Struct_ov011_02186b44_2() : pVtable_0_(&data_ov024_021ff280) {}
    void* pVtable_0_;
    char unknown_4_[0x20 - 4];
    SafeAllocator unknown_20_;
    char itemTable_34_[0x50 - 0x34];
};

// USA: AddCurrentMenuItemTable_ov011_02186b44
extern "C" ARM int AddCurrentMenuItemTable_ov011_02186b44(struct ScriptValue_ov011_02184c30* params, int numParams) {
    int flags;
    int id = func_ov011_02184c30(&params[0]);
    int heapId = func_ov011_02184c30(&params[1]);
    flags = 0;
    if (numParams - 2 != 0)
        flags = func_ov011_02184c30(&params[2]);

    void* menu = GetCurrentMenu_ov017_021b2164();
    Struct_ov011_02186b44* heap = (Struct_ov011_02186b44*)func_ov011_021845f8(menu, heapId);
    if (heap == 0)
        return 0;

    heap->allocator_4_.GetSizeWithLargestBlockRemoved();
    void* object = heap->allocator_4_.Allocate(sizeof(Struct_ov011_02186b44_2));
    if (object == 0)
        return 0;

    Struct_ov011_02186b44_2 objectTemplate;
    InitItemTable_020de824(objectTemplate.itemTable_34_);
    memcpy(object, &objectTemplate, sizeof(Struct_ov011_02186b44_2));
    if (!InitMenuItemTable_ov023_021fbe08(object, menu, id, heapId, flags))
        return 0;

    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)GetMenuObjectList_ov011_021849c8(menu), (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
