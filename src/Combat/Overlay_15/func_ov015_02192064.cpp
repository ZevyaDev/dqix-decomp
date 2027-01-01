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

struct Struct_ov015_02190d7c;
extern "C" void PushViewerMenuPage_ov015_021931b4(struct Struct_ov015_02190d7c* scene, int menuPage);
extern "C" void BuildViewerMenu_ov015_02192700(void* scene, int textColor);
extern "C" void FreeViewerModelBuffers_ov015_0218f0c4(void* model);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

struct Struct_ov015_02190d7c_2;
extern "C" int PopViewerMenuPage_ov015_021931cc(struct Struct_ov015_02190d7c_2* scene);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov015_02192064 { void* pModel_0_; struct Struct_ov015_02192064* pNext_4_; };

struct Struct_ov015_02192064_2 {
    char unknown_0_[0x2c];
    struct Struct_ov015_02192064* pFirstModelNode_2c_;
    void* pCurrentModel_30_;
    int pSelectedModel_34_;
    unsigned char removedModelType_38_;
    char unknown_39_[0x1a4 - 0x39];
    int menuPage_1a4_;
    char unknown_1a8_[0x2b0 - 0x1a4 - 4];
    short optionModelListCursorRow_2b0_;
};

// USA: ApplyViewerModelOption_ov015_02192064
extern "C" ARM void ApplyViewerModelOption_ov015_02192064(struct Struct_ov015_02192064_2* scene, int entryIndex) {
    int selectedModel = scene->pSelectedModel_34_;
    if (selectedModel == 0) {
        return;
    }
    switch (entryIndex) {
    case 0: {
        PushViewerMenuPage_ov015_021931b4((struct Struct_ov015_02190d7c*)scene, scene->menuPage_1a4_);
        scene->menuPage_1a4_ = 0x27;
        BuildViewerMenu_ov015_02192700(scene, 0);
        return;
    }
    case 1: {
        struct Struct_ov015_02192064* modelNode = scene->pFirstModelNode_2c_;
        struct Struct_ov015_02192064* previousNode = 0;
        while (modelNode != 0) {
            if ((int)modelNode->pModel_0_ == selectedModel) {
                break;
            }
            previousNode = modelNode;
            modelNode = modelNode->pNext_4_;
        }

        if (modelNode != 0) {
            struct Struct_ov015_02192064* nextNode = modelNode->pNext_4_;
            FreeViewerModelBuffers_ov015_0218f0c4(modelNode->pModel_0_);
            func_02012da4(&gMainHeap_02114e20, modelNode->pModel_0_);
            func_02012da4(&gMainHeap_02114e20, modelNode);
            if (previousNode != 0) {
                previousNode->pNext_4_ = nextNode;
            } else {
                scene->pFirstModelNode_2c_ = nextNode;
            }
            if (scene->pSelectedModel_34_ == (int)scene->pCurrentModel_30_) {
                scene->removedModelType_38_ = *((unsigned char*)scene->pCurrentModel_30_ + 0x1c);
                scene->pCurrentModel_30_ = 0;
            }
            scene->pSelectedModel_34_ = 0;
        }

        scene->optionModelListCursorRow_2b0_ = 0;
        scene->menuPage_1a4_ = PopViewerMenuPage_ov015_021931cc((struct Struct_ov015_02190d7c_2*)scene);
        BuildViewerMenu_ov015_02192700(scene, 0);
        break;
    }
    }
}
