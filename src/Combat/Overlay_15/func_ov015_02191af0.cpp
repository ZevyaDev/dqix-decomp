#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void FreeViewerModelBuffers_ov015_0218f0c4(void* model);
extern "C" void BuildViewerMenu_ov015_02192700(void* scene, int textColor);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov015_02191af0 { void* pModel_0_; Struct_ov015_02191af0* pNext_4_; };

struct Struct_ov015_02191af0_2 {
    char unknown_0_[0x2c];
    Struct_ov015_02191af0* pFirstModelNode_2c_;
    char unknown_30_[0x23c];
    short deletePageCursorRow_26c_;
    char unknown_26e_[0xb0];
    unsigned short entryCount_31e_;
};

// USA: RemoveViewerModel_ov015_02191af0
extern "C" ARM void RemoveViewerModel_ov015_02191af0(Struct_ov015_02191af0_2* scene, int modelIndex) {
    Struct_ov015_02191af0* modelNode = scene->pFirstModelNode_2c_;
    if (modelNode == 0) {
        return;
    }
    int i = 0;
    Struct_ov015_02191af0* previousNode = 0;
    Struct_ov015_02191af0* nextNode = modelNode->pNext_4_;
    while (i < modelIndex) {
        previousNode = modelNode;
        modelNode = nextNode;
        nextNode = nextNode->pNext_4_;
        i++;
    }
    FreeViewerModelBuffers_ov015_0218f0c4(modelNode->pModel_0_);
    func_02012da4(&gMainHeap_02114e20, modelNode->pModel_0_);
    func_02012da4(&gMainHeap_02114e20, modelNode);
    if (previousNode != 0) {
        previousNode->pNext_4_ = nextNode;
    } else {
        scene->pFirstModelNode_2c_ = nextNode;
    }
    if ((scene->entryCount_31e_ - 1) <= scene->deletePageCursorRow_26c_) {
        scene->deletePageCursorRow_26c_ = scene->entryCount_31e_ - 2;
        if (scene->deletePageCursorRow_26c_ < 0) {
            scene->deletePageCursorRow_26c_ = 0;
        }
    }
    BuildViewerMenu_ov015_02192700(scene, 0);
}
