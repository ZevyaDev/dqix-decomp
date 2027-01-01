#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct Struct_ov015_0218eef0 {};
struct Struct_ov015_0218f02c : Struct_ov015_0218eef0 {};
struct Struct_ov015_02191c70 { Struct_ov015_0218f02c* pModel_0_; Struct_ov015_02191c70* pNext_4_; };
struct Struct_ov015_02191c70_2 {
    int pFileName_0_;
    unsigned short entryId_4_;
    unsigned char entryKind_6_;
    unsigned char unknown_7_;
    Struct_ov015_02191c70_2* pNext_8_;
};
struct Struct_ov015_0218bb14 { char* pName_0_; Struct_ov015_02191c70_2* pFirstEntry_4_; };
struct Struct_ov015_0218bb14_2 { void* unknown_0_; Struct_ov015_0218bb14* pPresets_4_; void* unknown_8_; int presetCount_c_; };
struct Struct_ov015_02191c70_3 {
    char unknown_0_[0x2c];
    Struct_ov015_02191c70* pFirstModelNode_2c_;
    char unknown_30_[0xc];
    Struct_ov015_0218bb14_2 menuTables_3c_;
    char unknown_4c_[0x1a4-0x4c];
    int menuPage_1a4_;
};
struct Struct_ov015_02191c70_4 {
    int pLabel_0_;
    int pFileName_4_;
    unsigned short entryId_8_;
    unsigned char menuPage_a_;
    unsigned char nextMenuPage_b_;
};
struct AllocatorUnion;
extern AllocatorUnion gMainHeap_02114e20;
extern "C" Struct_ov015_0218bb14* GetViewerPreset_ov015_0218bb14(Struct_ov015_0218bb14_2*, int);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion*, unsigned int);
extern "C" void func_02012da4(AllocatorUnion*, void*);
extern "C" void InitViewerModel_ov015_0218eef0(Struct_ov015_0218eef0*);
extern "C" int PrepareViewerModelForPresetEntry_ov015_0218f02c(Struct_ov015_0218f02c*, int, int);
extern "C" void FreeViewerModelBuffers_ov015_0218f0c4(Struct_ov015_0218f02c*);
extern "C" void LoadViewerModelMotion_ov015_0218f308(Struct_ov015_0218f02c*, int);
extern "C" int LoadViewerModel_ov015_0218f27c(Struct_ov015_0218f02c*, Struct_ov015_02191c70_4*);

// USA: LoadViewerPreset_ov015_02191c70
extern "C" ARM void LoadViewerPreset_ov015_02191c70(Struct_ov015_02191c70_3* scene, int presetIndex) {
    Struct_ov015_0218bb14* preset = GetViewerPreset_ov015_0218bb14(&scene->menuTables_3c_, presetIndex);
    if (!preset) return;
    if (g_keyManager.TestKeysHeld(0x100)) {
        Struct_ov015_02191c70* modelNode = scene->pFirstModelNode_2c_;
        while (modelNode) {
            FreeViewerModelBuffers_ov015_0218f0c4(modelNode->pModel_0_);
            func_02012da4(&gMainHeap_02114e20, modelNode->pModel_0_);
            Struct_ov015_02191c70* freedNode = modelNode;
            modelNode = modelNode->pNext_4_;
            func_02012da4(&gMainHeap_02114e20, freedNode);
        }
        scene->pFirstModelNode_2c_ = 0;
    }
    Struct_ov015_02191c70_2* presetEntry = preset->pFirstEntry_4_;
    int savedMenuPage;
    Struct_ov015_02191c70* newNode;
    Struct_ov015_0218f02c* model = 0;
    for (; presetEntry; presetEntry = presetEntry->pNext_8_) {
        savedMenuPage = scene->menuPage_1a4_;
        if (presetEntry->entryKind_6_ == 8 || presetEntry->entryKind_6_ == 9 || presetEntry->entryKind_6_ == 10) {
            switch (presetEntry->entryKind_6_) {
            case 8: scene->menuPage_1a4_ = 0x1e; break;
            case 9: scene->menuPage_1a4_ = 0x1f; break;
            case 10: scene->menuPage_1a4_ = 0x20; break;
            }
            if (model) LoadViewerModelMotion_ov015_0218f308(model, presetEntry->pFileName_0_);
            scene->menuPage_1a4_ = savedMenuPage;
        } else if (presetEntry->entryKind_6_ == 11) {
            if (model) LoadViewerModelMotion_ov015_0218f308(model, presetEntry->pFileName_0_);
        } else {
            newNode = (Struct_ov015_02191c70*)AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 8);
            if (!newNode) return;
            newNode->pModel_0_ = 0;
            newNode->pNext_4_ = 0;
            model = newNode->pModel_0_ = (Struct_ov015_0218f02c*)AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x5c);
            if (!model) {
                func_02012da4(&gMainHeap_02114e20, newNode);
                return;
            }
            InitViewerModel_ov015_0218eef0(model);
            if (!PrepareViewerModelForPresetEntry_ov015_0218f02c(model, (int)scene, presetEntry->entryKind_6_)) {
                func_02012da4(&gMainHeap_02114e20, newNode->pModel_0_);
                newNode->pModel_0_ = 0;
                func_02012da4(&gMainHeap_02114e20, newNode);
                return;
            }
            Struct_ov015_02191c70_4 menuEntry;
            menuEntry.pLabel_0_ = 0;
            menuEntry.pFileName_4_ = 0;
            menuEntry.entryId_8_ = 0;
            menuEntry.menuPage_a_ = 0;
            menuEntry.nextMenuPage_b_ = 0;
            menuEntry.pLabel_0_ = presetEntry->pFileName_0_;
            menuEntry.pFileName_4_ = presetEntry->pFileName_0_;
            menuEntry.entryId_8_ = presetEntry->entryId_4_;
            if (!LoadViewerModel_ov015_0218f27c(model, &menuEntry)) {
                FreeViewerModelBuffers_ov015_0218f0c4(newNode->pModel_0_);
                func_02012da4(&gMainHeap_02114e20, newNode->pModel_0_);
                newNode->pModel_0_ = 0;
                func_02012da4(&gMainHeap_02114e20, newNode);
                return;
            }
            Struct_ov015_02191c70** nodeLink = &scene->pFirstModelNode_2c_;
            while (*nodeLink) nodeLink = &(*nodeLink)->pNext_4_;
            *nodeLink = newNode;
        }
    }
}
