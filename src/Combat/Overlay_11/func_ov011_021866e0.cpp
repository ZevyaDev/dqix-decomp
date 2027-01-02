#if defined(jpn)
#define R(j,u) (j)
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
extern "C" int InitMapDisplayMenuObject_ov023_021fba80(void*, int, int, int);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern char gMapDisplayMenuObjectVtable_ov023_021fef74;

struct Struct_ov011_021866e0 {
    int unknown_0_;
    SafeAllocator allocator_4_;
};

struct Struct_ov011_021866e0_2 {
    void* pVtable_0_;
    char unknown_4_[0x24 - 4];
};

// USA: AddCurrentMenuMapDisplay_ov011_021866e0
extern "C" ARM int AddCurrentMenuMapDisplay_ov011_021866e0(struct ScriptValue_ov011_02184c30* params, int numParams) {
    int id = func_ov011_02184c30(&params[0]);
    int heapId = func_ov011_02184c30(&params[1]);
    void* menu = GetCurrentMenu_ov017_021b2164();
    Struct_ov011_021866e0* heap = (Struct_ov011_021866e0*)func_ov011_021845f8(menu, heapId);
    if (heap == 0)
        return 0;

    heap->allocator_4_.GetSizeWithLargestBlockRemoved();
    void* object = heap->allocator_4_.Allocate(sizeof(Struct_ov011_021866e0_2));
    if (object == 0)
        return 0;

    Struct_ov011_021866e0_2 objectTemplate;
    objectTemplate.pVtable_0_ = &gMapDisplayMenuObjectVtable_ov023_021fef74;
    memcpy(object, &objectTemplate, sizeof(Struct_ov011_021866e0_2));
    if (!InitMapDisplayMenuObject_ov023_021fba80(object, (int)menu, id, heapId))
        return 0;

    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)GetMenuObjectList_ov011_021849c8(menu), (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
