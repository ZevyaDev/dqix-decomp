#if defined(jpn)
enum {Enum_ov017_021b71d8_128988=0x1f9cc};
#else
enum {Enum_ov017_021b71d8_128988=0x1f7dc};
#endif
#include <globaldefs.h>
#include "Memory/AllocatorLifecycle.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "std_library_functions.h"

struct Struct_ov017_021b71d8 {
    unsigned char unknown_0_[0x8e44];
    unsigned char unknown_8e44_[3];
    unsigned char unknown_8e47_;
    unsigned char unknown_8e48_[0x8eb4 - 0x8e48];
};

struct Struct_ov017_021b71d8_2 {
    unsigned short currentZoneID_0_;
};

struct Struct_ov017_021b71d8_3 {
    unsigned char unknown_0_[0x8];
    SafeAllocator allocator_8_;
    unsigned char unknown_1c_[0x1c - 0x8 - sizeof(SafeAllocator)];
    unsigned short zoneId_1c_;
    unsigned char unknown_1e_[0x6b0 - 0x1e];
    Struct_ov017_021b71d8* pBattle_6b0_;
    unsigned char unknown_6b4_[0x6c0 - 0x6b4];
    unsigned char pendingJoinMemberIndices_6c0_[3];
    unsigned char pendingJoinCount_6c3_;
};

extern "C" Struct_ov017_021b71d8_2* GetZone3D_02012fe4(void);
extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int neededSize);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern AllocatorUnion gMainHeap_02114e20;
extern "C" void InitBattle_ov000_0215ce80(Struct_ov017_021b71d8* battle);
extern "C" void AddPendingBattleJoin_ov000_0215fab0(Struct_ov017_021b71d8* battle, unsigned char memberIndex);

// USA: CreateBattle_ov017_021b71d8
extern "C" ARM void CreateBattle_ov017_021b71d8(Struct_ov017_021b71d8_3* battleManager) {
    GameState::GetInstance();
    Struct_ov017_021b71d8_2* zone = GetZone3D_02012fe4();
    func_02012de4(&gMainHeap_02114e20);
    ReleaseFileTablesForSpace_020a0cc4(Enum_ov017_021b71d8_128988);
    battleManager->allocator_8_.CreateTypeA(AllocateRoundedSize_02012d88(&gMainHeap_02114e20, Enum_ov017_021b71d8_128988), Enum_ov017_021b71d8_128988);
    battleManager->zoneId_1c_ = zone->currentZoneID_0_;
    battleManager->pBattle_6b0_ = (Struct_ov017_021b71d8*)battleManager->allocator_8_.Allocate(sizeof(Struct_ov017_021b71d8));
    InitBattle_ov000_0215ce80(battleManager->pBattle_6b0_);
    for (int i = 0; i < battleManager->pendingJoinCount_6c3_; i++) {
        AddPendingBattleJoin_ov000_0215fab0(battleManager->pBattle_6b0_, battleManager->pendingJoinMemberIndices_6c0_[i]);
    }
    memset(battleManager->pendingJoinMemberIndices_6c0_, 0, sizeof(battleManager->pendingJoinMemberIndices_6c0_));
    battleManager->pendingJoinCount_6c3_ = 0;
}
