#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

struct Struct_ov011_02186548;
struct Struct_ov011_02186548_2 { int fontSetId_0_, nextFontSetId_4_; };
struct Struct_ov011_02186548_3 { unsigned char isPackArchive_0_, isNextPackArchive_1_; };
extern "C" int InitFontLoadMenuObject_ov023_021fd1e0(struct Struct_ov011_02186548* object, int menu, int id, int heapId, struct Struct_ov011_02186548_2* fontSetIds, struct Struct_ov011_02186548_3* packArchiveFlags);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);

extern int gFontLoadMenuObjectVtable_ov023_021ff7c4;

struct Struct_ov011_02186548_4 {
    void* pVtable_0_;
    char unknown_4_[0x2c - 4];
};

// USA: AddCurrentMenuFontLoad_ov011_02186548
extern "C" ARM int AddCurrentMenuFontLoad_ov011_02186548(char* params) {
    int id = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)params);
    int heapId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 8));

    struct Struct_ov011_02186548_2 fontSetIds;
    fontSetIds.fontSetId_0_ = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x10));
    fontSetIds.nextFontSetId_4_ = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x18));

    struct Struct_ov011_02186548_3 packArchiveFlags;
    packArchiveFlags.isPackArchive_0_ = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x20)) != 0;
    packArchiveFlags.isNextPackArchive_1_ = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)(params + 0x28)) != 0;

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* heap = func_ov011_021845f8(menu, heapId);
    if (heap == 0) return 0;

    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(0x2c);
    if (object == 0) return 0;

    struct Struct_ov011_02186548_4 objectTemplate;
    objectTemplate.pVtable_0_ = &gFontLoadMenuObjectVtable_ov023_021ff7c4;
    memcpy(object, &objectTemplate, 0x2c);

    if (InitFontLoadMenuObject_ov023_021fd1e0((struct Struct_ov011_02186548*)object, (int)menu, id, heapId, &fontSetIds, &packArchiveFlags) == 0) return 0;

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)objectList, (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
