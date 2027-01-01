#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern AllocatorUnion gMainHeap_02114e20;
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

struct Struct_ov015_0218eef0;
extern "C" void InitViewerModel_ov015_0218eef0(struct Struct_ov015_0218eef0* viewerModel);

struct Struct_ov015_0218ef7c_2;
struct Struct_ov015_0218ef7c_3;
struct Struct_ov015_0218ef7c;
extern "C" int PrepareViewerModelForMenuEntry_ov015_0218ef7c(struct Struct_ov015_0218ef7c_2* model, struct Struct_ov015_0218ef7c_3* scene, struct Struct_ov015_0218ef7c* menuEntry);

extern "C" int LoadViewerModel_ov015_0218f27c(void* model, void* menuEntry);
extern "C" void FreeViewerModelBuffers_ov015_0218f0c4(void* model);

struct Struct_ov015_021919e4 { void* pModel_0_; struct Struct_ov015_021919e4* pNext_4_; };

struct Struct_ov015_021919e4_2 {
    char unknown_0_[0x2c];
    struct Struct_ov015_021919e4* pFirstModelNode_2c_;
};

// USA: AddViewerModel_ov015_021919e4
extern "C" ARM void* AddViewerModel_ov015_021919e4(struct Struct_ov015_021919e4_2* scene, void* menuEntry) {
    struct Struct_ov015_021919e4* newNode = (struct Struct_ov015_021919e4*)AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 8);
    if (newNode == 0) {
        return 0;
    }
    newNode->pModel_0_ = 0;
    newNode->pNext_4_ = 0;
    newNode->pModel_0_ = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x5c);
    if (newNode->pModel_0_ == 0) {
        func_02012da4(&gMainHeap_02114e20, newNode);
        return 0;
    }
    void* model = newNode->pModel_0_;

    InitViewerModel_ov015_0218eef0((struct Struct_ov015_0218eef0*)model);
    int hasBuffers = PrepareViewerModelForMenuEntry_ov015_0218ef7c((struct Struct_ov015_0218ef7c_2*)model, (struct Struct_ov015_0218ef7c_3*)scene, (struct Struct_ov015_0218ef7c*)menuEntry);
    if (hasBuffers == 0) {
        func_02012da4(&gMainHeap_02114e20, newNode->pModel_0_);
        newNode->pModel_0_ = 0;
        func_02012da4(&gMainHeap_02114e20, newNode);
        return 0;
    }

    if (!LoadViewerModel_ov015_0218f27c(model, menuEntry)) {
        FreeViewerModelBuffers_ov015_0218f0c4(newNode->pModel_0_);
        func_02012da4(&gMainHeap_02114e20, newNode->pModel_0_);
        newNode->pModel_0_ = 0;
        func_02012da4(&gMainHeap_02114e20, newNode);
        return 0;
    }

    struct Struct_ov015_021919e4** nodeLink = &scene->pFirstModelNode_2c_;
    while (*nodeLink != 0) {
        nodeLink = &(*nodeLink)->pNext_4_;
    }
    *nodeLink = newNode;
    return newNode->pModel_0_;
}
