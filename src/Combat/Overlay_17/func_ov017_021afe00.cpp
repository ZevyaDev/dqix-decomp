#include <globaldefs.h>
#include "Combat/SearchEntry.h"
#include "GameState/GameState.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Graphics.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202b2f0;
struct LocalWireless_0202c1a4;
struct ZoneFeatures_0201e830;
struct AllocatorUnion;

struct Struct_ov017_021afe00_3 {
#if defined(jpn)
    char unknown_0_[0x1a6];
#else
    char unknown_0_[0x1b2];
#endif
    unsigned short unknown_1b2_;
};

struct Struct_ov017_021afe00_4 {
    unsigned char unknown_0_;
    char unknown_1_[3];
    char unknown_4_[0x190];
    char unknown_194_[0x110];
    char unknown_2a4_[0x20];
    unsigned int unknown_2c4_;
    unsigned int unknown_2c8_;
    unsigned int unknown_2cc_;
    unsigned short unknown_2d0_;
    unsigned short unknown_2d2_;
    unsigned char unknown_2d4_;
    unsigned char unknown_2d5_;
    unsigned short unknown_2d6_[4];
};

struct Struct_ov017_021afe00_5 {
    char unknown_0_[4];
    signed char* pNext_4_;
    char unknown_8_;
    unsigned char joinRole_9_;
    unsigned char step_a_;
    unsigned char isJoining_b_;
    unsigned char joiningPlayerIndex_c_;
    char unknown_d_[0x1b - 0xd];
    unsigned char unknown_1b_[0x38 - 0x1b];
    unsigned int savedDisplayFlags_38_;
    int savedBrightness_3c_;
    unsigned short savedClearColor_40_;
    unsigned char unknown_42_;
#if defined(jpn)
    char unknown_43_[0x218 - 0x43];
#else
    char unknown_43_[0x288 - 0x43];
#endif
    Struct_ov017_021afe00_4* pWorldState_288_;
};

struct Struct_ov017_021afe00 {
    char unknown_0_[0x1b34];
    unsigned int unknown_1b34_;
    unsigned int unknown_1b38_;
    unsigned int unknown_1b3c_;
    char unknown_1b40_[0x1b48 - 0x1b40];
    unsigned int unknown_1b48_;
    char unknown_1b4c_[0x1b62 - 0x1b4c];
    unsigned char unknown_1b62_;
};

struct Struct_ov017_021afe00_2 {
    unsigned char unknown_0_;
};

extern "C" void* func_0202ae18();
extern "C" void* GetZone3D_02012fe4();
extern "C" void StopGesture_020531f0(void* gameObject);
extern "C" void SendPartyMemberHeldItems_ov017_021cff8c(int memberIndex, int isForced);
extern "C" void func_ov017_021d0b30(int arg0, int arg1, int arg2);

extern "C" int IsLocalWirelessPlayerJoined_0202c1c0(LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4* wireless);
extern "C" unsigned short GetZoneClearColor_0201e830(ZoneFeatures_0201e830* zoneFeatures);
extern "C" void Set3DClearColorAndDepth_020c5588(int color, int alpha, int depth, int polygonId, int isFogEnabled);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" int GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void* func_020120a0(char* arg0, unsigned int arg1);
extern "C" unsigned int func_02012078(void* arg0);
extern "C" void StopFollowingTreasureMap_020116c8(void* gameState);
extern "C" void RestartMapDisplay_020dc2d0(int modeOverride);

extern AllocatorUnion gMainHeap_02114e20;

// USA: func_ov017_021afe00
extern "C" ARM int func_ov017_021afe00(Struct_ov017_021afe00_5* arg0) {
    GameState* var0 = GameState::GetInstance();
    LocalWireless_0202b2f0* var1 = (LocalWireless_0202b2f0*)func_0202ae18();
    for (int var2 = 0; var2 < 4; var2++) {
        if (IsLocalWirelessPlayerJoined_0202c1c0(var1, var2) == 0) {
            continue;
        }
        if (var2 == GetOwnProtagonistObjectIndex_0202c1a4((LocalWireless_0202c1a4*)var1)) {
            continue;
        }
        Struct_0202b2f0_2* var3 = GetLocalWirelessPlayerRecord_0202c178(var1, var2);
        if (var3 == 0) {
            continue;
        }
        if (var3->unknown_2_0_ == 0) {
            return arg0->step_a_;
        }
    }
    arg0->isJoining_b_ = 1;
    char* var4 = (char*)GetZone3D_02012fe4();
    GameResources* var6;
#if defined(jpn)
    Struct_ov017_021afe00* var5 = (Struct_ov017_021afe00*)(var4 + 0x860);
#else
    Struct_ov017_021afe00* var5 = (Struct_ov017_021afe00*)(var4 + 0x840);
#endif
    if (arg0->joinRole_9_ != 2) {
        var6 = GetGameResources();
        if (IsBrightnessTransitionActive(var6) != 0) {
            return 1;
        }
        arg0->savedBrightness_3c_ = GetBrightness((GameResources*)var6, false);
        if (IsBrightnessOutsideValidRange((GameResources*)var6, false) != 0) {
            arg0->unknown_42_ = 1;
            DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
            char* var7 = (char*)GetZone3D_02012fe4();
            if (var7 != 0) {
#if defined(jpn)
                ZoneFeatures_0201e830* var8 = (ZoneFeatures_0201e830*)(var7 + 0x8c);
#else
                ZoneFeatures_0201e830* var8 = (ZoneFeatures_0201e830*)(var7 + 0x6c);
#endif
                if (var8 != 0) {
                    arg0->savedClearColor_40_ = GetZoneClearColor_0201e830(var8);
                }
            }
            int var9 = 0;
            if (arg0->savedBrightness_3c_ == 0x10) {
                var9 = 0x7fff;
            }
            Set3DClearColorAndDepth_020c5588(var9, 0x1f, 0x7fff, 0, 0);
            arg0->savedDisplayFlags_38_ = GetFlags04(var6);
            ClearFlags04(var6, 0xffffffff);
            SetFlags04(var6, 0x8de);
            SetMainBrightness(var6, 0, 2);
        }
        for (int var10 = 0; var10 < 4; var10++) {
            GameObject* var11 = var0->GetPartyMemberByIndex(var10);
            if (var11 != 0) {
                if (IsPerformingGesture_020535c8((signed char*)var11) != 0) {
                    StopGesture_020531f0(var11);
                }
            }
        }
        if (arg0->pNext_4_ != 0) {
            if (*arg0->pNext_4_ == 2) {
#if defined(jpn)
                if (GetEquipMenu_ov017_021a193c(*(int**)((char*)GetGameResources() + 0x34f8)) != 0) {
#else
                if (GetEquipMenu_ov017_021a193c(*(int**)((char*)GetGameResources() + 0x3708)) != 0) {
#endif
                    DISPCNT = (DISPCNT & ~0x1f00) | 0x700;
                }
            } else {
                DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
            }
        } else {
            DISPCNT = (DISPCNT & ~0x1f00) | 0x100;
        }
    }
    if (arg0->joinRole_9_ == 1) {
        SendPartyMemberHeldItems_ov017_021cff8c(GetProtagonistObjectIndex_020100a8(var0), 0);
    }
    if (arg0->joinRole_9_ == 2 || arg0->joinRole_9_ == 0) {
        arg0->pWorldState_288_ = (Struct_ov017_021afe00_4*)AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x2e0);
    }
    if (arg0->joinRole_9_ == 0) {
        Struct_ov017_021afe00_4* var12 = arg0->pWorldState_288_;
        if (arg0->pWorldState_288_ != 0) {
#if defined(jpn)
            var12->unknown_0_ = *(unsigned char*)((char*)var0 + 0x5a7a);
            memcpy(var12->unknown_4_, (char*)var0 + 0x5a7c, 0x190);
            memcpy(var12->unknown_194_, (char*)var0 + 0x5c0c, 0x110);
#else
            var12->unknown_0_ = *(unsigned char*)((char*)var0 + 0x5cda);
            memcpy(var12->unknown_4_, (char*)var0 + 0x5cdc, 0x190);
            memcpy(var12->unknown_194_, (char*)var0 + 0x5e6c, 0x110);
#endif
            memcpy(var12->unknown_2a4_, func_020120a0((char*)var0, 0), 0x20);
            var12->unknown_2c4_ = func_02012078(var0);
            var12->unknown_2c8_ = var5->unknown_1b34_;
            var12->unknown_2d0_ = var5->unknown_1b38_;
            var12->unknown_2d2_ = var5->unknown_1b3c_;
            var12->unknown_2cc_ = var5->unknown_1b48_;
#if defined(jpn)
            var12->unknown_2d4_ = *(unsigned short*)(var4 + 0x27f4);
            var12->unknown_2d5_ = *(unsigned short*)(var4 + 0x27f6);
#else
            var12->unknown_2d4_ = *(unsigned short*)(var4 + 0x27b4);
            var12->unknown_2d5_ = *(unsigned short*)(var4 + 0x27b6);
#endif
            for (int var13 = 0; var13 < 4; var13++) {
                Struct_ov017_021afe00_3* var14 = (Struct_ov017_021afe00_3*)var0->GetPartyMemberByIndex(var13);
                if (var14 != 0) {
                    var12->unknown_2d6_[var13] = var14->unknown_1b2_;
                } else {
                    var12->unknown_2d6_[var13] = 0;
                }
            }
        }
    }
    if (arg0->joinRole_9_ == 0) {
        memset(&arg0->unknown_1b_[0], 0, 4);
        for (int var15 = 0; var15 < 4; var15++) {
            GameObject* var16 = var0->GetGameObjectByIndex(var15);
            if (var16 != 0) {
                if ((var16->obj3D_.unknown_0_ & 0x200) != 0) {
                    arg0->unknown_1b_[var15] = 1;
                } else {
                    arg0->unknown_1b_[var15] = 2;
                }
            }
        }
        arg0->unknown_1b_[arg0->joiningPlayerIndex_c_] = 1;
        return 2;
    }
    if (arg0->joinRole_9_ == 2) {
        var5->unknown_1b62_ = 0;
    }
    Struct_ov017_021afe00_2* var17 = (Struct_ov017_021afe00_2*)var0->GetGrottoStruct();
    if (var17->unknown_0_ != 0 && arg0->joinRole_9_ == 2) {
        StopFollowingTreasureMap_020116c8(var0);
        RestartMapDisplay_020dc2d0(0);
    }
    func_ov017_021d0b30(1, 0, 0);
    return 3;
}
