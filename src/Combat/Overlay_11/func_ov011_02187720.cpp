#if defined(jpn)
#define R(j,u) (j)
#define func_ov024_021f6f10 func_ov024_021f5c80
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" ARM int func_ov023_021fc518(void* arg0, void* arg1, int arg2, int arg3, int arg4, int arg5);
extern "C" void InitCharacterModel_ov023_021e4e8c(void* characterModel);

struct MenuObjectList_ov004_0215c30c;
struct MenuObject_ov004_0215c30c_2;
extern "C" void AppendMenuObject_ov023_021f67ac(struct MenuObjectList_ov004_0215c30c* objectList, struct MenuObject_ov004_0215c30c_2* object);

extern char gCharacterModelMenuObjectVtable_ov023_021ff5b4;

struct Struct_ov011_02187720 {
    int unknown_0_;
    SafeAllocator allocator_4_;
};

struct Struct_ov011_02187720_2 {
    char unknown_0_[0x6b8];
    char partAllocators_6b8_[10][sizeof(SafeAllocator)];
    char animationAllocator_780_[sizeof(SafeAllocator)];
    char unknown_794_[0xc20 - 0x794];
};

struct Struct_ov011_02187720_3 {
    void* pVtable_0_;
    char unknown_4_[0x1c];
    Struct_ov011_02187720_2 characterModels_20_[2];
    char unknown_1860_[0x10];
};

// USA: AddCurrentMenuCharacterModel_ov011_02187720
extern "C" ARM int AddCurrentMenuCharacterModel_ov011_02187720(struct ScriptValue_ov011_02184c30* params, int numParams) {
    Struct_ov011_02187720_3 objectTemplate;
    void* object;
    SafeAllocator* partAllocator;
    Struct_ov011_02187720_2* characterModel;
    int memberIndex;
    Struct_ov011_02187720* heap;
    void* menu;
    int heapId;
    int itemTableObjectId;
    int id;

    id = func_ov011_02184c30(&params[0]);
    heapId = func_ov011_02184c30(&params[1]);
    itemTableObjectId = func_ov011_02184c30(&params[2]);
    func_ov011_02184c30(&params[3]);
    menu = GetCurrentMenu_ov017_021b2164();
    heap = (Struct_ov011_02187720*)func_ov011_021845f8(menu, heapId);
    if (heap == 0)
        return 0;

    heap->allocator_4_.GetSizeWithLargestBlockRemoved();
    memberIndex = (*(int**)((char*)GetGameResources() + R(0x392c, 0x3b4c)))[0x13];
    object = heap->allocator_4_.Allocate(sizeof(Struct_ov011_02187720_3));
    if (object == 0)
        return 0;

    objectTemplate.pVtable_0_ = &gCharacterModelMenuObjectVtable_ov023_021ff5b4;
    characterModel = objectTemplate.characterModels_20_;
    do {
        partAllocator = (SafeAllocator*)characterModel->partAllocators_6b8_;
        do {
            partAllocator->ResetAllocatorPointer();
            partAllocator++;
        } while (partAllocator < (SafeAllocator*)(characterModel->partAllocators_6b8_ + 10));
        ((SafeAllocator*)characterModel->animationAllocator_780_)->ResetAllocatorPointer();
        InitCharacterModel_ov023_021e4e8c(characterModel);
        characterModel++;
    } while (characterModel < objectTemplate.characterModels_20_ + 2);
    memcpy(object, &objectTemplate, sizeof(Struct_ov011_02187720_3));
    if (!func_ov023_021fc518(object, menu, id, heapId, itemTableObjectId, memberIndex))
        return 0;

    AppendMenuObject_ov023_021f67ac((struct MenuObjectList_ov004_0215c30c*)GetMenuObjectList_ov011_021849c8(menu), (struct MenuObject_ov004_0215c30c_2*)object);
    return 1;
}
