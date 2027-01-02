#if defined(jpn)
#define R(j,u) (j)
#define data_ov024_021fe80c data_ov023_021fdad4
#define data_ov024_021fec60 data_ov023_021fdf18
#define data_ov024_021fed64 data_ov023_021fe018
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" int InitMenuSprite_ov023_021fad84(void* menuSprite, void* menu, int id, int heapId, int spriteSetObjectId, int metatileIndex);

struct Struct_ov011_02185d04 {
    void* pVtable_0_;
    char unknown_4_[R(0x50,0x4c) - 4];
};
extern char data_ov024_021fec60;

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c*, struct MenuObject_ov004_0215c30c_2*);

// USA: AddCurrentMenuSprite_ov011_02185d04
extern "C" ARM int AddCurrentMenuSprite_ov011_02185d04(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int heapId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    int spriteSetObjectId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x10));
    int metatileIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 0x18));

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* heap = func_ov011_021845f8(menu, heapId);
    if (!heap) return 0;

    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(R(0x50,0x4c));
    if (!object) return 0;

    Struct_ov011_02185d04 objectTemplate;
    objectTemplate.pVtable_0_ = &data_ov024_021fec60;
    memcpy(object, &objectTemplate, R(0x50,0x4c));

    if (!InitMenuSprite_ov023_021fad84(object, menu, id, heapId, spriteSetObjectId, metatileIndex)) return 0;

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)objectList, (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
