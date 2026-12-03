#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_020a1df8 func_020a3b70
#endif

#if defined(jpn)
enum { Enum_ov017_021bacd8_62524 = 0xf454, Enum_ov017_021bacd8_1020 = 0x414 };
#else
enum { Enum_ov017_021bacd8_62524 = 0xf43c, Enum_ov017_021bacd8_1020 = 0x3fc };
#endif

extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void SetCameraFlags_020a28a0(unsigned char* camera, unsigned char flags);
extern "C" void ClearCameraFlags_020a28b0(unsigned char* camera, int flags);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" void func_020a1df8(int overlayEntry);

struct Struct_02018300_3;
extern "C" void DisablePlayerControl_020397cc(struct Struct_02018300_3* object, int standStill);

struct Struct_ov017_021bac8c;
extern "C" void func_ov017_021bac8c(struct Struct_ov017_021bac8c* arg0);

extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int);
extern "C" void LoadFileTables_020a0c0c(void);
extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4(void);

extern "C" void func_ov003_0215c650(void* arg0);
extern "C" void CreateInnAllocators_ov003_0215c568(void* inn, void* allocator);
extern "C" void func_ov003_0215caa4(void* arg0);
extern "C" int UpdateInn_ov003_0215c924(void* inn, int ticks);
extern "C" void func_ov003_0215c800(void* arg0);

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021bacd8 {
    char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[6];
    int unknown_8_;
    SafeAllocator unknown_c_;
    void* unknown_20_;
};

// USA: func_ov017_021bacd8
extern "C" ARM void func_ov017_021bacd8(Struct_ov017_021bacd8* arg0) {
    GameState* var0 = GameState::GetInstance();
    unsigned int* var1 = ((unsigned int*)GetGameResources());
    GameObject* var2 = var0->GetUnknownGameObject();
    int var3 = GetFollowCamera_020100f8((char*)var0);
    SetFlags04((GameResources*)var1, 0xc0);
    DisablePlayerControl_020397cc((struct Struct_02018300_3*)var2, 1);
    SetCameraFlags_020a28a0((unsigned char*)var3, 3);
    int var4 = (int)var0->GetTickCount();
    if (var4 < 0) {
        var4 = 1;
    }
    int var5 = arg0->unknown_8_;
    if (var5 == 0) {
        ReleaseFileTablesForSpace_020a0cc4(Enum_ov017_021bacd8_62524);
        void* var6 = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, Enum_ov017_021bacd8_62524);
        if (var6 == NULL) {
            LoadFileTables_020a0c0c();
            arg0->unknown_1_ = 1;
            return;
        }
        arg0->unknown_c_.CreateTypeA(var6, Enum_ov017_021bacd8_62524);
        arg0->unknown_c_.Reset();
        void* var7 = arg0->unknown_c_.Allocate(Enum_ov017_021bacd8_1020);
        arg0->unknown_20_ = var7;
        if (var7 == NULL) {
            LoadFileTables_020a0c0c();
            arg0->unknown_1_ = 1;
            return;
        }
        func_020a1df8(3);
        func_ov003_0215c650(arg0->unknown_20_);
        CreateInnAllocators_ov003_0215c568(arg0->unknown_20_, &arg0->unknown_c_);
        arg0->unknown_8_ += 1;
        return;
    }
    if (var5 == 1) {
        if (IsLocalWirelessHostDisconnected_ov017_021959b4() != 0) {
            func_ov003_0215caa4(arg0->unknown_20_);
        }
        if (UpdateInn_ov003_0215c924(arg0->unknown_20_, var4) != 0) {
            arg0->unknown_8_ += 1;
        }
        return;
    }
    if (var5 == 2) {
        func_ov003_0215c800(arg0->unknown_20_);
        arg0->unknown_8_ += 1;
        return;
    }
    if (var5 != 3) {
        return;
    }
    func_ov017_021bac8c((struct Struct_ov017_021bac8c*)arg0);
    ClearFlags04((GameResources*)var1, 0xc0);
    EnablePlayerControl_020397c0(var2);
    ClearCameraFlags_020a28b0((unsigned char*)var3, 3);
    LoadFileTables_020a0c0c();
    arg0->unknown_1_ = 1;
}
