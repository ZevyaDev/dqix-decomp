#if defined(jpn)
#define R(j,u) (j)
#define data_ov024_021ff384 data_ov023_021fe620
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* func_ov011_021845f8(void* arg0, unsigned int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" int InitMenuItemSortList_ov023_021fc1f4(void* menuItemSortList, void* menu, int id, int heapId);

struct Struct_ov011_021870a4 {
    void* pVtable_0_;
    char unknown_4_[0x2c - 4];
};
extern char data_ov024_021ff384;

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c*, struct MenuObject_ov004_0215c30c_2*);

// USA: AddCurrentMenuItemSortList_ov011_021870a4
extern "C" ARM int AddCurrentMenuItemSortList_ov011_021870a4(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int heapId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* heap = func_ov011_021845f8(menu, heapId);
    if (!heap) return 0;

    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(0x2c);
    if (!object) return 0;

    Struct_ov011_021870a4 objectTemplate;
    objectTemplate.pVtable_0_ = &data_ov024_021ff384;
    memcpy(object, &objectTemplate, 0x2c);

    if (!InitMenuItemSortList_ov023_021fc1f4(object, menu, id, heapId)) return 0;

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)objectList, (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
