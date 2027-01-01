#if defined(jpn)
#define R(j,u) (j)
#define data_ov005_0215cbd4 data_ov005_0215dfb4
#define data_ov014_02189480 data_ov014_0218a2c0
#define data_ov014_02189498 data_ov014_0218a2d8
#define data_ov015_02193fe0 data_ov015_02194b20
#define data_ov015_02194564 data_ov015_02195184
#define data_ov015_02194570 data_ov015_02195190
#define data_ov015_021945a0 data_ov015_021951c0
#define data_ov015_021945d0 data_ov015_021951f0
#define data_ov024_021ff17c data_ov023_021ff17c
#else
#define R(j,u) (u)
#endif
#include "globaldefs.h"
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov014_02184300 { char unknown_0_[0x28]; };
struct Struct_ov014_02184300_2 {
    char unknown_0_[0x40];
    Struct_ov014_02184300* pMetatiles_40_;
    char unknown_44_[8];
    short metatileCount_4c_;
    char unknown_4e_[2];
    unsigned char isSubScreen_50_;
    char unknown_51_[3];
};
struct Struct_ov014_02184300_3 {
    void** pBGFileBuffers_0_;
    Struct_ov014_02184300_2* pSpriteSet_4_;
    Struct_ov014_02184300* pButtonIcons_8_;
    char unknown_c_[0x30];
    SafeAllocator* pAllocators_3c_;
    Object3D* pModelObject_40_;
    void* pCamera_44_;
    char unknown_48_[0x10];
    void* pLayout_58_;
    void* unknown_5c_;
    void* pFirstDropItemName_60_;
    void* pSecondDropItemName_64_;
    void* pText_68_;
    char unknown_6c_[0x16];
    unsigned char unknown_82_0_ : 2;
    unsigned char isNewMonster_82_2_ : 1;
    unsigned char unknown_82_3_ : 5;
};
struct Struct_ov014_02189498 { unsigned int sizes_0_[6]; };
extern "C" {
extern const Struct_ov014_02189498 data_ov014_02189498;
extern const unsigned int data_ov014_02189480[3];
}

extern "C" ARM void AllocateMonsterPageBuffers_ov014_02184300(Struct_ov014_02184300_3* monsterPage, SafeAllocator* allocator) {
    if (allocator) {
        Struct_ov014_02189498 allocatorSizes = data_ov014_02189498;
        monsterPage->pAllocators_3c_ = (SafeAllocator*)allocator->Allocate(0x78);
        monsterPage->pBGFileBuffers_0_ = (void**)allocator->Allocate(0xc);
        for (int i = 0; i < 3; ++i) {
            monsterPage->pBGFileBuffers_0_[i] = allocator->Allocate(data_ov014_02189480[i]);
        }
        monsterPage->pModelObject_40_ = (Object3D*)allocator->Allocate(0xac);
        monsterPage->pCamera_44_ = allocator->Allocate(0x2c8);
        monsterPage->pLayout_58_ = allocator->Allocate(R(0x48, 0x4c));
        monsterPage->pFirstDropItemName_60_ = allocator->Allocate(R(0x40, 0x48));
        monsterPage->pSecondDropItemName_64_ = allocator->Allocate(R(0x40, 0x48));
        monsterPage->pText_68_ = allocator->Allocate(R(0xc0, 0x200));
        monsterPage->pSpriteSet_4_ = (Struct_ov014_02184300_2*)allocator->Allocate(0x54);
        monsterPage->pButtonIcons_8_ = (Struct_ov014_02184300*)allocator->Allocate(0x78);
        for (unsigned char i = 0; i < 3; ++i) ((OBJSpriteSet::Metatile*)(&monsterPage->pButtonIcons_8_[i]))->Reset();
        ((OBJSpriteSet*)(monsterPage->pSpriteSet_4_))->Reset();
        monsterPage->pSpriteSet_4_->isSubScreen_50_ = 0;
        Struct_ov014_02184300_2* spriteSet = monsterPage->pSpriteSet_4_;
        spriteSet->pMetatiles_40_ = monsterPage->pButtonIcons_8_;
        spriteSet->metatileCount_4c_ = 3;
        for (int i = 0; i < 6; ++i) {
            unsigned int allocatorSize;
            unsigned int allocatorOffset = i * sizeof(SafeAllocator);
            allocatorSize = allocatorSizes.sizes_0_[i];
            void* allocatorBuffer = allocator->Allocate(allocatorSize);
            ((SafeAllocator*)((char*)monsterPage->pAllocators_3c_ + allocatorOffset))->CreateTypeA(allocatorBuffer, allocatorSize);
            ((SafeAllocator*)((char*)monsterPage->pAllocators_3c_ + allocatorOffset))->Reset();
        }
        monsterPage->pModelObject_40_->Initialize();
        monsterPage->pModelObject_40_->EnableFlag(4);
        monsterPage->isNewMonster_82_2_ = 1;
    }
}
