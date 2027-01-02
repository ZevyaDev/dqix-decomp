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

struct Struct_ov011_02185318_2 {
    ScriptValue_ov011_02184c30 id_0_;
    ScriptValue_ov011_02184c30 heapId_8_;
    ScriptValue_ov011_02184c30 bgLayerObjectId_10_;
    ScriptValue_ov011_02184c30 width_18_;
    ScriptValue_ov011_02184c30 height_20_;
    ScriptValue_ov011_02184c30 fillLayerObjectId_28_;
    ScriptValue_ov011_02184c30 previousWindowObjectId_30_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);

struct Struct_ov011_02185318_3;
extern "C" ARM int InitMenuWindow_ov023_021f7da0(struct Struct_ov011_02185318_3* window, void* menu, int id, int heapId, int bgLayerObjectId, int width, int height, int fillLayerObjectId, int previousWindowObjectId);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern int gTextWindowMenuObjectVtable_ov023_021fe604;

struct Struct_ov011_02185318 { void* pVtable_0_; char unknown_4_[0x110 - 4]; };

// USA: AddCurrentMenuWindow_ov011_02185318
extern "C" ARM int AddCurrentMenuWindow_ov011_02185318(struct Struct_ov011_02185318_2* params) {
    int id = func_ov011_02184c30(&params->id_0_);
    int heapId = func_ov011_02184c30(&params->heapId_8_);
    int bgLayerObjectId = func_ov011_02184c30(&params->bgLayerObjectId_10_);
    int width = func_ov011_02184c30(&params->width_18_);
    int height = func_ov011_02184c30(&params->height_20_);
    int fillLayerObjectId = func_ov011_02184c30(&params->fillLayerObjectId_28_);
    int previousWindowObjectId = func_ov011_02184c30(&params->previousWindowObjectId_30_);

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* heap = func_ov011_021845f8(menu, heapId);
    if (heap == 0) return 0;

    ((SafeAllocator*)((char*)heap + 4))->GetSizeWithLargestBlockRemoved();
    void* object = ((SafeAllocator*)((char*)heap + 4))->Allocate(0x110);
    if (object == 0) return 0;

    struct Struct_ov011_02185318 objectTemplate;
    objectTemplate.pVtable_0_ = &gTextWindowMenuObjectVtable_ov023_021fe604;
    memcpy(object, &objectTemplate, sizeof(Struct_ov011_02185318));

    if (InitMenuWindow_ov023_021f7da0((struct Struct_ov011_02185318_3*)object, menu, id, heapId, bgLayerObjectId, width, height, fillLayerObjectId, previousWindowObjectId) == 0) return 0;

    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)GetMenuObjectList_ov011_021849c8(menu), (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
