#include "Combat/MenuNodeChain.h"
#if defined(jpn)
#define R(j,u) (j)
#define func_ov008_021889f8 func_ov008_0218973c
#define func_ov008_02188730 func_ov008_02189444
#else
#define R(j,u) (u)
#endif
#include "globaldefs.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov014_021868b8 { char unknown_0_[0x28]; };
struct Struct_ov014_021868b8_2 { char unknown_0_[0x20]; };
struct Struct_ov014_021868b8_3 { char unknown_0_[0xe0]; };
struct Struct_ov014_021868b8_4 {
    unsigned int defeatCount_0_0_ : 10;
    unsigned int isFullyRecorded_1_2_ : 1;
    unsigned int firstDropCount_1_3_ : 7;
    unsigned int secondDropCount_2_2_ : 7;
    unsigned int unknown_3_1_ : 7;
};
struct Struct_ov014_021868b8_5 {
    char unknown_0_[0xb4];
    SafeAllocator* pAllocators_b4_;
    char unknown_b8_[8];
    MenuLayout_0207f7f0* pMenuLayout_c0_;
    Struct_ov014_021868b8_2* pBGLayers_c4_;
    Struct_ov014_021868b8_3* pTextWindows_c8_;
    void* pCharacterData_cc_;
    void* unknown_d0_;
    Struct_ov014_021868b8* pMetatiles_d4_;
    void* pSpriteList_d8_;
    Struct_ov014_021868b8_4* pMonsterListEntries_dc_;
};
struct Struct_ov014_02184300_3;
extern "C" {
void InitTextWindow_0204c684(void*);
void AllocateMonsterPageBuffers_ov014_02184300(Struct_ov014_02184300_3*, SafeAllocator*);
extern const unsigned int gDefeatedMonsterListAllocatorSizes_ov014_021894b8[5];
}

extern "C" ARM void AllocateDefeatedMonsterListMenuBuffers_ov014_021868b8(Struct_ov014_021868b8_5* defeatedMonsterList, SafeAllocator* allocator) {
    if (!allocator) return;
    defeatedMonsterList->pCharacterData_cc_ = allocator->Allocate(0x4000);
    defeatedMonsterList->pMetatiles_d4_ = (Struct_ov014_021868b8*)allocator->Allocate(0x140);
    defeatedMonsterList->pSpriteList_d8_ = allocator->Allocate(8);
    defeatedMonsterList->pAllocators_b4_ = (SafeAllocator*)allocator->Allocate(0x64);
    defeatedMonsterList->pMonsterListEntries_dc_ = (Struct_ov014_021868b8_4*)allocator->Allocate(0x4d0);
    for (unsigned char i = 0; i < 8; ++i) ((OBJSpriteSet::Metatile*)(&defeatedMonsterList->pMetatiles_d4_[i]))->Reset();
    ((OBJSpriteSet::List*)(defeatedMonsterList->pSpriteList_d8_))->Reset();
    for (int i = 0; i < 5; ++i) {
        unsigned int allocatorSize;
        unsigned int allocatorOffset = i * sizeof(SafeAllocator);
        allocatorSize = gDefeatedMonsterListAllocatorSizes_ov014_021894b8[i];
        void* bufferStart = allocator->Allocate(allocatorSize);
        ((SafeAllocator*)((char*)defeatedMonsterList->pAllocators_b4_ + allocatorOffset))->CreateTypeA(bufferStart, allocatorSize);
        ((SafeAllocator*)((char*)defeatedMonsterList->pAllocators_b4_ + allocatorOffset))->Reset();
    }
    for (unsigned short i = 0; i < 0x134; ++i) {
        Struct_ov014_021868b8_4* monsterListEntry = &defeatedMonsterList->pMonsterListEntries_dc_[i];
        monsterListEntry->defeatCount_0_0_ = 0;
        monsterListEntry->isFullyRecorded_1_2_ = 0;
        monsterListEntry->firstDropCount_1_3_ = 0;
        monsterListEntry->secondDropCount_2_2_ = 0;
    }
    defeatedMonsterList->pMenuLayout_c0_ = static_cast<MenuLayout_0207f7f0*>(allocator->Allocate(R(0x34,0x40)));
    defeatedMonsterList->pBGLayers_c4_ = (Struct_ov014_021868b8_2*)allocator->Allocate(0x40);
    defeatedMonsterList->pTextWindows_c8_ = (Struct_ov014_021868b8_3*)allocator->Allocate(0x380);
    ResetMenuLayout_0207f84c(defeatedMonsterList->pMenuLayout_c0_);
    for (unsigned char i = 0; i < 2; ++i) ((BGLayer*)(&defeatedMonsterList->pBGLayers_c4_[i]))->Reset();
    for (unsigned char i = 0; i < 4; ++i) InitTextWindow_0204c684(&defeatedMonsterList->pTextWindows_c8_[i]);
    AllocateMonsterPageBuffers_ov014_02184300((Struct_ov014_02184300_3*)defeatedMonsterList, allocator);
}
