#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);

struct Struct_ov011_021844ec;
extern "C" int GetMenuCharacterData_ov011_021844ec(struct Struct_ov011_021844ec* menu);

extern "C" void* GetMenuObjectBGLayer_ov023_021f79e4(void* object);

struct TextWindow_0204c7a8;
extern "C" void SetTextWindowBuffers_0204c7a8(struct TextWindow_0204c7a8* window, SafeAllocator* allocator, int characterData, unsigned int screenDataSize);

struct Struct_ov011_02185318_3 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short unknown_a_;
    char unknown_c_[4];
    unsigned int unknown_10_;
    char unknown_14_[8];
    unsigned int state_1c_;
    void* pPreviousTextWindow_20_;
    void* pBGLayer_24_;
    char unknown_28_[0x104 - 0x28];
    unsigned short page_104_;
    unsigned short pageCount_106_;
    unsigned char fillLayerObjectId_108_;
    char unknown_109_[1];
    unsigned char pageNumberColorIndex_10a_;
    char unknown_10b_[1];
    unsigned short characterSpacing_10c_;
    unsigned short lineSpacing_10e_;
};

// USA: InitMenuWindow_ov023_021f7da0
extern "C" ARM int InitMenuWindow_ov023_021f7da0(struct Struct_ov011_02185318_3* window, void* menu, int id, int heapId, int bgLayerObjectId, int width, int height, int fillLayerObjectId, int previousWindowObjectId) {
    InitMenuObjectBase_ov023_021f6ed8(window);
    window->type_4_ = 6;
    window->id_6_ = id;
    window->heapId_8_ = heapId;
    window->unknown_10_ = window->unknown_a_ = 0;
    window->state_1c_ = 2;
    window->pageCount_106_ = 0;
    window->page_104_ = 0;
    window->pageNumberColorIndex_10a_ = 0xf;
    window->characterSpacing_10c_ = 0;
    window->lineSpacing_10e_ = 1;
    InitTextWindow_0204c684(&window->pPreviousTextWindow_20_);

    void* heap = func_ov011_021845f8(menu, window->heapId_8_);
    if (heap == NULL) {
        return 0;
    }

    int characterData = GetMenuCharacterData_ov011_021844ec((struct Struct_ov011_021844ec*)menu);
    if (characterData == 0) {
        return 0;
    }

    unsigned int screenDataSize = (unsigned int)(width * height) * 2;
    SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
    if (allocator->GetMaxPossibleAllocation() < screenDataSize) {
        return 0;
    }

    SetTextWindowBuffers_0204c7a8((struct TextWindow_0204c7a8*)&window->pPreviousTextWindow_20_, allocator, characterData, screenDataSize);

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* bgLayerObject = FindMenuObjectById_ov023_021f6880(objectList, bgLayerObjectId);
    if (bgLayerObject == NULL) {
        return 0;
    }
    window->pBGLayer_24_ = GetMenuObjectBGLayer_ov023_021f79e4(bgLayerObject);

    window->fillLayerObjectId_108_ = (unsigned char)fillLayerObjectId;
    void* previousWindow = FindMenuObjectById_ov023_021f6880(objectList, previousWindowObjectId);
    if (previousWindow != NULL) {
        window->pPreviousTextWindow_20_ = (char*)previousWindow + 0x20;
    }
    return 1;
}
