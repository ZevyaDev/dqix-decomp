#include "Combat/MenuNodeChain.h"
#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_02154348_1948 = 0x718, Enum_ov006_02154348_76 = 0x48, Enum_ov006_02154348_64 = 0x34 };
#else
enum { Enum_ov006_02154348_1948 = 0x79c, Enum_ov006_02154348_76 = 0x4c, Enum_ov006_02154348_64 = 0x40 };
#endif

#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov006_02154348 {
#if !defined(jpn)
    char unknown_0_[0x180];
#endif
    SafeAllocator* pAllocators_180_;
    SafeAllocator* pItemDataAllocator_184_;
    SafeAllocator* pNextItemDataAllocator_188_;
    char unknown_18c_[0x38];
    unsigned char* unknown_1c4_;
    void* pLayout_1c8_;
    char (*pBGLayers_1cc_)[0x20];
    char (*pWindows_1d0_)[0xe0];
    MenuLayout_0207f7f0* pMenuLayout_1d4_;
    char unknown_1d8_[8];
    char (*pMetatiles_1e0_)[0x28];
    char unknown_1e4_[0x8a0];
    SafeAllocator itemSpriteAllocators_a84_[4];
    char unknown_ad4_[0x10];
    char itemInfoPanel_ae4_[Enum_ov006_02154348_1948];
    SafeAllocator* pItemInfoPanelAllocator_1280_;
    SafeAllocator* unknown_1284_;
};
extern "C" {
extern unsigned int gKrakPotMainScreenAllocatorSizes_ov006_0215ff7c[];
void AllocateItemInfoPanelBuffers_ov023_021dbfd0(void*, SafeAllocator*);
void SetItemInfoPanelCharacterDataBuffer_ov023_021dbfa8(void*, void*);
void ResetLayout_ov023_021e20c0(void*);
void InitTextWindow_0204c684(void*);
}
// USA: AllocateKrakPotMainScreenBuffers_ov006_02154348
extern "C" ARM void AllocateKrakPotMainScreenBuffers_ov006_02154348(Struct_ov006_02154348* krakPotMainScreen, SafeAllocator* allocator, void* characterData)
{
    krakPotMainScreen->pAllocators_180_ = (SafeAllocator*)allocator->Allocate(0x78);
    krakPotMainScreen->pItemDataAllocator_184_ = (SafeAllocator*)allocator->Allocate(0x14);
    krakPotMainScreen->pNextItemDataAllocator_188_ = (SafeAllocator*)allocator->Allocate(0x14);
    krakPotMainScreen->unknown_1c4_ = (unsigned char*)allocator->Allocate(0x80);
    krakPotMainScreen->pLayout_1c8_ = allocator->Allocate(Enum_ov006_02154348_76);
    krakPotMainScreen->pBGLayers_1cc_ = (char (*)[0x20])allocator->Allocate(0x40);
    krakPotMainScreen->pWindows_1d0_ = (char (*)[0xe0])allocator->Allocate(0xe0);
    krakPotMainScreen->pMenuLayout_1d4_ = static_cast<MenuLayout_0207f7f0*>(allocator->Allocate(Enum_ov006_02154348_64));
    krakPotMainScreen->pMetatiles_1e0_ = (char (*)[0x28])allocator->Allocate(0x2a8);
    krakPotMainScreen->pItemDataAllocator_184_->CreateTypeA(allocator->Allocate(0x258), 0x258);
    krakPotMainScreen->pNextItemDataAllocator_188_->CreateTypeA(allocator->Allocate(0x258), 0x258);
    krakPotMainScreen->pItemDataAllocator_184_->Reset();
    krakPotMainScreen->pNextItemDataAllocator_188_->Reset();
    krakPotMainScreen->pItemInfoPanelAllocator_1280_ = (SafeAllocator*)allocator->Allocate(0x14);
    krakPotMainScreen->unknown_1284_ = (SafeAllocator*)allocator->Allocate(0x14);
    krakPotMainScreen->pItemInfoPanelAllocator_1280_->CreateTypeA(allocator->Allocate(0x1e00), 0x1e00);
    krakPotMainScreen->pItemInfoPanelAllocator_1280_->Reset();
    krakPotMainScreen->unknown_1284_->CreateTypeA(allocator->Allocate(0x80), 0x80);
    krakPotMainScreen->unknown_1284_->Reset();
    AllocateItemInfoPanelBuffers_ov023_021dbfd0(krakPotMainScreen->itemInfoPanel_ae4_, krakPotMainScreen->pItemInfoPanelAllocator_1280_);
    SetItemInfoPanelCharacterDataBuffer_ov023_021dbfa8(krakPotMainScreen->itemInfoPanel_ae4_, characterData);
    for (unsigned char i = 0; i < 6; i++) {
        unsigned int allocatorSize = gKrakPotMainScreenAllocatorSizes_ov006_0215ff7c[i];
        krakPotMainScreen->pAllocators_180_[i].CreateTypeA(allocator->Allocate(allocatorSize), allocatorSize);
        krakPotMainScreen->pAllocators_180_[i].Reset();
    }
    for (unsigned char i = 0; i < 4; i++) {
        krakPotMainScreen->itemSpriteAllocators_a84_[i].CreateTypeA(allocator->Allocate(0x280), 0x280);
        krakPotMainScreen->itemSpriteAllocators_a84_[i].Reset();
    }
    krakPotMainScreen->unknown_1c4_[0] = 0;
    ResetLayout_ov023_021e20c0(krakPotMainScreen->pLayout_1c8_);
    for (unsigned char i = 0; i < 2; i++) ((BGLayer*)(krakPotMainScreen->pBGLayers_1cc_[i]))->Reset();
    for (unsigned char i = 0; i < 1; i++) InitTextWindow_0204c684(krakPotMainScreen->pWindows_1d0_[i]);
    ResetMenuLayout_0207f84c(krakPotMainScreen->pMenuLayout_1d4_);
    for (unsigned char i = 0; i < 17; i++) ((OBJSpriteSet::Metatile*)(krakPotMainScreen->pMetatiles_1e0_[i]))->Reset();
}
