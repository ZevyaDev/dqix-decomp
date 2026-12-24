#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_020a1df8 func_020a3b70
#endif

struct Struct_02018300_3;
struct Struct_0206f7f4;
struct Struct_ov017_021ba998 { char unknown_0_[0x5a0]; signed char unknown_5a0_; char unknown_5a1_[0x5c0 - 0x5a1]; };
struct Struct_ov017_021ba998_2 {
    unsigned char unknown_0_; unsigned char unknown_1_; char unknown_2_[6];
    SafeAllocator allocator_8_;
    Struct_ov017_021ba998* pChurch_1c_;
    unsigned char unknown_20_; signed char unknown_21_; unsigned char unknown_22_;
};
extern "C" unsigned int* GetResources_0200fb8c(int*);
extern "C" unsigned char* GetFollowCamera_020100f8(char*);
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3*, int);
extern "C" void SetCameraFlags_020a28a0(unsigned char*, unsigned char);
extern "C" void ClearCameraFlags_020a28b0(unsigned char*, int);
extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion*, unsigned int);
extern "C" void LoadFileTables_020a0c0c();
extern "C" void func_020a1df8(int);
extern "C" Struct_0206f7f4* GetFacilityTags_0206f504();
extern "C" short func_0206f7f4(Struct_0206f7f4*, int);
extern "C" void func_ov003_02158bb8(Struct_ov017_021ba998*);
extern "C" void SetChurchVisitType_ov003_02159174(void*, unsigned char);
extern "C" void func_ov003_02158a84(Struct_ov017_021ba998*, SafeAllocator*);
extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4();
extern "C" void func_ov003_02159240(void*);
extern "C" int UpdateChurch_ov003_02158e94(Struct_ov017_021ba998*, int);
extern "C" void RebuildFieldPartyOrder_ov017_02191108(void*, int, int, int, int);
extern "C" void CloseChurch_ov003_02158d4c(Struct_ov017_021ba998*);
extern "C" int GetChurchSavedScreenLayers_ov003_0215916c(void*);
extern "C" void EnablePlayerControl_020397c0(void*);
extern "C" void func_ov017_021ba94c(Struct_ov017_021ba998_2*);
extern AllocatorUnion gMainHeap_02114e20;
#define REG_DISPCNT (*(volatile unsigned int*)0x04000000)

// USA: func_ov017_021ba998
extern "C" ARM void func_ov017_021ba998(Struct_ov017_021ba998_2* arg0) {
    GameState* var0 = GameState::GetInstance();
    unsigned int* var1 = GetResources_0200fb8c((int*)var0);
    GameObject* var2 = var0->GetUnknownGameObject();
    unsigned char* var3 = GetFollowCamera_020100f8((char*)var0);
    SetFlags04((GameResources*)var1, 0xc0);
    DisablePlayerControl_020397cc((Struct_02018300_3*)var2, 1);
    SetCameraFlags_020a28a0(var3, 3);
    int var4 = var0->GetTickCount();
    if (var4 < 0) var4 = 1;
    if (arg0->unknown_22_ == 0) {
        ReleaseFileTablesForSpace_020a0cc4(0x16e00);
        void* var5 = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x16e00);
        if (!var5) {
            LoadFileTables_020a0c0c(); arg0->unknown_1_ = 1;
            return;
        }
        arg0->allocator_8_.CreateTypeA(var5, 0x16e00);
        arg0->allocator_8_.Reset();
        arg0->pChurch_1c_ = (Struct_ov017_021ba998*)arg0->allocator_8_.Allocate(0x5c0);
        if (!arg0->pChurch_1c_) {
            LoadFileTables_020a0c0c(); arg0->unknown_1_ = 1;
            return;
        }
        func_020a1df8(3);
        short var6;
        if (arg0->unknown_20_) var6 = arg0->unknown_21_ - 1;
        else var6 = func_0206f7f4(GetFacilityTags_0206f504(), 0) - 1;
        if (var6 < 0) var6 = 0;
        arg0->unknown_21_ = var6;
        func_ov003_02158bb8(arg0->pChurch_1c_);
        SetChurchVisitType_ov003_02159174(arg0->pChurch_1c_, arg0->unknown_20_);
        arg0->pChurch_1c_->unknown_5a0_ = arg0->unknown_21_;
        func_ov003_02158a84(arg0->pChurch_1c_, &arg0->allocator_8_);
        ++arg0->unknown_22_;
    } else if (arg0->unknown_22_ == 1) {
        if (IsLocalWirelessHostDisconnected_ov017_021959b4()) func_ov003_02159240(arg0->pChurch_1c_);
        if (UpdateChurch_ov003_02158e94(arg0->pChurch_1c_, var4)) ++arg0->unknown_22_;
    } else if (arg0->unknown_22_ == 2) {
        RebuildFieldPartyOrder_ov017_02191108(GetGameResources(), 1, 1, 1, 1);
        CloseChurch_ov003_02158d4c(arg0->pChurch_1c_);
        ++arg0->unknown_22_;
    } else if (arg0->unknown_22_ == 3) {
        int var7 = GetChurchSavedScreenLayers_ov003_0215916c(arg0->pChurch_1c_);
        REG_DISPCNT = (REG_DISPCNT & ~0x1f00) | var7 << 8;
        ClearFlags04((GameResources*)var1, 0xc0);
        EnablePlayerControl_020397c0(var2);
        ClearCameraFlags_020a28b0(var3, 3);
        func_ov017_021ba94c(arg0);
        LoadFileTables_020a0c0c();
        arg0->unknown_1_ = 1;
    }
}
