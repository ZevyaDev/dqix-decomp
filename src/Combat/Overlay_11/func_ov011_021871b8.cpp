#if defined(jpn)
#define R(j,u) (j)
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
extern "C" int func_ov023_021fc408(void* arg0, void* arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9);

struct Struct_ov011_021871b8 {
    void* pVtable_0_;
    char unknown_4_[0x30 - 4];
};
extern char gFilledRectMenuObjectVtable_ov023_021ff4b0;

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c*, struct MenuObject_ov004_0215c30c_2*);

// USA: AddCurrentMenuFilledRect_ov011_021871b8
extern "C" ARM int AddCurrentMenuFilledRect_ov011_021871b8(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int heapId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    int windowId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x10));
    int x = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x18));
    int y = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x20));
    int width = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x28));
    int height = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x30));
    int colorIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x38));

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* heap = func_ov011_021845f8(menu, heapId);
    if (!heap) return 0;

    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(0x30);
    if (!object) return 0;

    Struct_ov011_021871b8 objectTemplate;
    objectTemplate.pVtable_0_ = &gFilledRectMenuObjectVtable_ov023_021ff4b0;
    memcpy(object, &objectTemplate, 0x30);

    if (!func_ov023_021fc408(object, menu, id, heapId, windowId, x, y, width, height, colorIndex)) return 0;

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)objectList, (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
