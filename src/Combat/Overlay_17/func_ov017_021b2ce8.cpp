#include <globaldefs.h>
#include "Combat/BattleHeapOwner.h"
#include "Resource/FontBankLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "NitroSDK/Graphics.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_020a1df8 func_020a3b70
#endif

struct Struct_02018300_3;
struct Struct_ov017_021b2c88;

extern "C" GameResources* GetResources_0200fb8c(int* gameState);
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3* object, int standStill);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void SetCameraFlags_020a28a0(unsigned char* camera, unsigned char flags);
extern "C" void ClearCameraFlags_020a28b0(unsigned char* camera, int flags);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void func_020a1df8(int overlayEntry);
extern "C" void PushSubOverlay_020a1ef0(int subOverlayEntry);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int neededSize, int arg1);
extern "C" void LoadFileTables_020a0c0c(void);
extern "C" void func_ov003_02174114(void* arg0);
extern "C" int func_ov003_021745fc(void* arg0);
extern "C" void func_ov003_02174454(void* arg0);
extern "C" void func_ov017_021b2c88(Struct_ov017_021b2c88* arg0);

struct Struct_ov017_021b2ce8 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[6];
    int unknown_8_;
    SafeAllocator unknown_c_;
};

extern AllocatorUnion gMainHeap_02114e20;

// USA: func_ov017_021b2ce8
extern "C" ARM void func_ov017_021b2ce8(Struct_ov017_021b2ce8* arg0) {
#if defined(jpn)
 enum { Enum_ov017_021b2ce8_4176 = 0xfcc };
#else
 enum { Enum_ov017_021b2ce8_4176 = 0x1050 };
#endif
    GameState* var0 = GameState::GetInstance();
    GameResources* var1 = GetResources_0200fb8c((int*)var0);
    SetFlags04(var1, 0xc0);
    GameObject* var2 = var0->GetUnknownGameObject();
    DisablePlayerControl_020397cc((Struct_02018300_3*)var2, 1);
    unsigned char* var3 = (unsigned char*)GetFollowCamera_020100f8((char*)var0);
    SetCameraFlags_020a28a0(var3, 3);
    int var4 = var0->GetTickCount();
    if (var4 < 0) {
        var4 = 1;
    }

    if (arg0->unknown_8_ == 0) {
        ReleaseFileTablesForSpace_020a0cc4(0x33820, var4);
        void* var5 = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x32000);
        if (var5 == NULL) {
            LoadFileTables_020a0c0c();
            arg0->unknown_1_ = 1;
            return;
        }
        arg0->unknown_c_.CreateTypeA(var5, 0x32000);
        arg0->unknown_c_.Reset();
        gShopMenu_ov017_021d840c = static_cast<Struct_ov003_02173f70*>(arg0->unknown_c_.Allocate(Enum_ov017_021b2ce8_4176));
        if (gShopMenu_ov017_021d840c == NULL) {
            LoadFileTables_020a0c0c();
            arg0->unknown_1_ = 1;
            return;
        }
        func_020a1df8(3);
        PushSubOverlay_020a1ef0(1);
        func_ov003_02174114(gShopMenu_ov017_021d840c);
        func_ov003_02173f70(gShopMenu_ov017_021d840c, &arg0->unknown_c_);
        SetFlags00(var1, 0x6000);
        arg0->unknown_8_++;
    } else if (arg0->unknown_8_ == 1) {
        if (func_ov003_021745fc(gShopMenu_ov017_021d840c)) {
            FontLoader_0208cb08* var6 = GetFontLoader_02094a00();
            ClearLoadedFontSets_02094b40(var6);
            CancelFontLoad_02094ab0(var6);
            RequestFontLoad_02094b34(var6, 0x6f, 5000, 1, 1);
            arg0->unknown_8_++;
        }
    } else if (arg0->unknown_8_ == 2) {
        if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00())) {
            func_ov003_02174454(gShopMenu_ov017_021d840c);
            arg0->unknown_8_++;
        }
    } else {
        ClearFlags04(var1, 0xc0);
        DISPCNT = (gShopMenu_ov017_021d840c->unknown_38_ << 8) | (DISPCNT & ~0x1f00);
        ClearCameraFlags_020a28b0(var3, 3);
        func_ov017_021b2c88((Struct_ov017_021b2c88*)arg0);
        LoadFileTables_020a0c0c();
        arg0->unknown_1_ = 1;
        ClearFlags00(var1, 0x6000);
        EnablePlayerControl_020397c0(var2);
    }
}
