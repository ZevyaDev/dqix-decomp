#include <globaldefs.h>
#include <GameState/GameState.h>
#include <Filesystem/BackgroundLoader.h>
#include <World/Zone3D.h>
#include "World/Zone3DTypes.h"
#include "Resource/Brightness.h"
#include "Resource/MessageSystem.h"
#include "Graphics/TextureArena.h"

#if defined(jpn)
#define func_020a1df8 func_020a3b70
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov017_021a1284_1253 = 0x4e1, Enum_ov017_021a1284_1276 = 0x4f8, Enum_ov017_021a1284_1588 = 0x56c, Enum_ov017_021a1284_1608 = 0x578, Enum_ov017_021a1284_716 = 0x27c, Enum_ov017_021a1284_14080 = 0x34f0, Enum_ov017_021a1284_1060 = 0x444, Enum_ov017_021a1284_95744 = 0x16c00, Enum_ov017_021a1284_336 = 0x144 };
#else
enum { Enum_ov017_021a1284_1253 = 0x4e5, Enum_ov017_021a1284_1276 = 0x4fc, Enum_ov017_021a1284_1588 = 0x634, Enum_ov017_021a1284_1608 = 0x648, Enum_ov017_021a1284_716 = 0x2cc, Enum_ov017_021a1284_14080 = 0x3700, Enum_ov017_021a1284_1060 = 0x424, Enum_ov017_021a1284_95744 = 0x17600, Enum_ov017_021a1284_336 = 0x150 };
#endif

struct TextureVRAMArea_0203d028;
struct Struct_02018300_3;
struct Struct_0203de2c_3;
struct EffectManager_02058564_2;
struct Party_02048150;
struct Struct_ov017_021a1284_7;
struct Struct_ov017_021a1284_8 {
    char unknown_0_[4];
    SafeAllocator* unknown_4_;
    void* unknown_8_;
    SafeAllocator* unknown_c_;
    SafeAllocator* unknown_10_;
    SafeAllocator* unknown_14_;
    char unknown_18_[Enum_ov017_021a1284_1253 - 0x18];
    signed char unknown_4e5_;
    signed char unknown_4e6_;
    char unknown_4e7_[0x15];
    int unknown_4fc_;
    char unknown_500_[Enum_ov017_021a1284_1588 - Enum_ov017_021a1284_1276 - 4];
    unsigned short unknown_634_;
};
struct Struct_ov017_021a1284 {
    char unknown_0_[1];
    unsigned char unknown_1_;
    char unknown_2_[6];
    SafeAllocator unknown_8_;
    Struct_ov017_021a1284_8* unknown_1c_;
    unsigned char unknown_20_;
    unsigned char unknown_21_;
    unsigned char unknown_22_;
};
struct Struct_ov017_021a1284_2 { char unknown_0_[0x5b0]; };
struct Struct_ov017_021a1284_3 {
    char unknown_0_[Enum_ov017_021a1284_716];
    Struct_ov017_021a1284_2 unknown_2cc_;
    char unknown_87c_[1];
    char unknown_87d_[Enum_ov017_021a1284_14080 - Enum_ov017_021a1284_716 - 0x5b1];
    void** unknown_3700_;
};
struct Struct_ov017_021a1284_4 {
    char unknown_0_[Enum_ov017_021a1284_1060];
    int unknown_424_;
    char unknown_428_[0x418];
    char unknown_840_[1];
};
struct Struct_ov017_021a1284_5 {
    char unknown_0_[0xb0];
    unsigned short unknown_b0_;
    unsigned short unknown_b2_;
    unsigned short unknown_b4_;
    char unknown_b6_[Enum_ov017_021a1284_336 - 0xb6];
    void* unknown_150_;
};
struct Struct_ov017_021a1284_6 { char unknown_0_[0x56b]; unsigned char unknown_56b_0_ : 4; unsigned char unknown_56b_4_ : 4; };

struct NPCManager_0203dce4_2;
extern "C" NPCManager_0203dce4_2* GetNPCManager_0203cf4c();
extern "C" Zone3D* GetZone3D_02012fe4();
extern "C" EffectManager_02058564_2* GetEffectManager_02057924();
extern "C" int* func_0202ae18();
extern "C" GameResources* GetResources_0200fb8c(int*);
extern "C" void* GetMessageWindow_020421a0();
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3*, int);
void SetBrightness(GameResources*, int, int);
int IsBrightnessTransitionActive(GameResources*);
extern "C" int func_02039850(void*);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" void func_ov017_021a1178(GameResources*, int);
extern "C" void func_0203983c(unsigned char*, int);
extern "C" void ResetMessageWindow_02043204(char*);
extern "C" void SuspendNPCGraphics_0203d008(unsigned char*);
extern "C" void SaveNPCStates_0203e0a0(NPCManager_0203dce4_2*, unsigned short);
extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion*, unsigned int);
extern "C" void LoadFileTables_020a0c0c();
extern "C" void UnloadZone_ov017_0219bf74();
extern "C" void UnloadFieldIcons_ov017_0219b938(GameResources*);
extern "C" int IsQuestersRestZone_020981e4(int, int);
extern "C" void UnloadFieldObjects_ov017_021a316c(GameResources*);
extern "C" void func_020a1df8(int);
extern "C" void PushSubOverlay_020a1ef0(int);
extern "C" void func_ov023_021e2dd8(Struct_ov017_021a1284_8*);
extern "C" void __clear(void*, unsigned int);
extern "C" int GetOwnPartyOrder_02011494(char*, void*);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState*, int);
extern "C" void func_ov023_021e31b0(Struct_ov017_021a1284_7*, unsigned char*, int);
extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4();
extern "C" void func_ov023_021e338c(char*);
extern "C" void func_ov023_021e3030(Struct_ov017_021a1284_8*);
extern "C" void func_ov017_021a18c8(Struct_ov017_021a1284*);
extern "C" void LoadFieldIcons_ov017_0219b624(GameResources*);
extern "C" void ResumeNPCGraphics_0203d018(unsigned char*);
extern "C" void func_0203de2c(Struct_0203de2c_3*);
extern "C" void StageAllPartyMemberTextures_ov017_0218f79c(void*);
extern "C" void StageMonsterModelTemplateTextures_ov017_021a2840(GameResources*);
extern "C" void RestageEffectResourceTextures_02058564(EffectManager_02058564_2*);
extern "C" void SetMessageWindowTextureArena_02042b30(void*, void*);
extern "C" void InitMessageGlyphs_020432c4(void*);
extern "C" int QueuePartyMemberModelLoad_ov017_0218f5a4(GameResources*, int, int, int, int);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" int IsInParty_02086ef0(Party_02048150*, int);
extern "C" void SendPartyMemberEquippedItems_ov017_021c3fb4(int, int);
extern "C" void SendPartyMemberBodyAppearance_ov017_021c4418(int, int);
extern "C" void LoadCommonFieldResources_ov017_0219ba0c(GameResources*, int);
extern "C" int IsQueueEmpty_02046b08(void**);
extern "C" void func_020732a8();
extern "C" void func_ov017_0219bd1c(int, int, int, int);
extern "C" unsigned char* GetFollowCamera_020100f8(char*);
extern "C" void ClearCameraFlags_020a28b0(unsigned char*, int);
extern "C" void EnablePlayerControl_020397c0(void*);
extern AllocatorUnion gMainHeap_02114e20;

// USA: func_ov017_021a1284
extern "C" ARM void func_ov017_021a1284(Struct_ov017_021a1284* arg0, void* arg1) {
    GameState* var0 = GameState::GetInstance();
    BackgroundLoader* var1 = BackgroundLoader::GetInstance();
    Zone3D* var2 = GetZone3D_02012fe4();
    NPCManager_0203dce4_2* var3 = GetNPCManager_0203cf4c();
    EffectManager_02058564_2* var4 = GetEffectManager_02057924();
    int* var5 = func_0202ae18();
    GameObject* var6 = var0->GetUnknownGameObject();
    GameResources* var7 = GetResources_0200fb8c((int*)var0);
    void* var8 = GetMessageWindow_020421a0();
    DisablePlayerControl_020397cc((Struct_02018300_3*)var6, 1);
    ((Struct_ov017_021a1284_5*)var6)->unknown_b2_ = 0;
    if (arg0->unknown_22_ == 0) {
        SetBrightness(var7, -16, 15);
        arg0->unknown_22_ = 1;
    } else if (arg0->unknown_22_ == 1) {
        if (!IsBrightnessTransitionActive(var7)) arg0->unknown_22_ = 2;
    } else if (arg0->unknown_22_ == 2) {
        if (var1->GetNumQueuedTasks() > 0) return;
        if (func_02039850(var6)) {
            var6->obj3D_.unknown_2_ = -1;
            ((Struct_ov017_021a1284_5*)var6)->unknown_b0_ = 0x324;
            ((Struct_ov017_021a1284_5*)var6)->unknown_b4_ = 0x189;
            var6->obj3D_.SetHeight(0x1800);
            var6->obj3D_.SetRadius(0x1000);
            func_ov017_021a1178(var7, GetProtagonistObjectIndex_020100a8(var0));
            func_0203983c((unsigned char*)var6, 0);
        }
        unsigned char var9 = 0;
#if defined(jpn)
        StartMessage_0204500c((MessageWindow_02021b84*)var8, (char*)&var9, 0);
#else
        StartMessage_0204500c((MessageWindow_02021b84*)var8, (char*)&var9, 0, 0xe3);
#endif
        ResetMessageWindow_02043204((char*)var8);
        SuspendNPCGraphics_0203d008((unsigned char*)var3);
        SaveNPCStates_0203e0a0(var3, var2->currentZoneID_);
        SetFlags00(var7, 0x10);
        ReleaseFileTablesForSpace_020a0cc4(Enum_ov017_021a1284_95744);
        void* var10 = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, Enum_ov017_021a1284_95744);
        if (!var10) {
            LoadFileTables_020a0c0c();
            arg0->unknown_22_ = 4;
            return;
        }
        arg0->unknown_8_.CreateTypeA(var10, Enum_ov017_021a1284_95744);
        arg0->unknown_8_.Reset();
        UnloadZone_ov017_0219bf74();
        SafeAllocator* var11;
        SafeAllocator* var12 = &var7->allocator_array_38[0];
        Struct_ov017_021a1284_2* var13 = &((Struct_ov017_021a1284_3*)var7)->unknown_2cc_;
        var12->Reset();
        ((TextureArena*)((TextureVRAMArea_0203d028*)var13))->Reset();
        UnloadFieldIcons_ov017_0219b938(var7);
        SafeAllocator* var14 = &var7->allocator_array_38[5];
        var14->Reset();
        var11 = var12;
        if (((Struct_ov017_021a1284_4*)var2)->unknown_840_ && IsQuestersRestZone_020981e4((int)((Struct_ov017_021a1284_4*)var2)->unknown_840_, var2->currentZoneID_)) {
            UnloadFieldObjects_ov017_021a316c(var7);
            var11 = &var7->allocator_array_38[7];
            var11->Reset();
        }
        func_020a1df8(5);
        PushSubOverlay_020a1ef0(1);
        arg0->unknown_1c_ = (Struct_ov017_021a1284_8*)var11->Allocate(Enum_ov017_021a1284_1608);
        arg0->unknown_1c_->unknown_4e5_ = arg0->unknown_20_;
        arg0->unknown_1c_->unknown_4fc_ = arg0->unknown_21_;
        func_ov023_021e2dd8(arg0->unknown_1c_);
        arg0->unknown_1c_->unknown_4_ = var12;
        arg0->unknown_1c_->unknown_c_ = var14;
        arg0->unknown_1c_->unknown_10_ = var11;
        arg0->unknown_1c_->unknown_14_ = &arg0->unknown_8_;
        arg0->unknown_1c_->unknown_8_ = var13;
        arg0->unknown_1c_->unknown_634_ |= 0x2000;
        if (arg0->unknown_1c_->unknown_4e5_ == 3) {
            unsigned char var15[4];
            __clear(var15, 4);
            unsigned char var16[4];
            unsigned char var17 = 0;
            for (int var18 = 0; var18 < 4; ++var18) var16[var18] = 0xff;
            int var19 = GetOwnPartyOrder_02011494((char*)var0, var15);
            for (int var20 = 0; var20 < var19; ++var20) {
                GameObject* var21 = GetPartyMemberBaseByIndex_0200ff1c(var0, var15[var20]);
                if (!var21) continue;
                Struct_ov017_021a1284_6* var22 = (Struct_ov017_021a1284_6*)((Struct_ov017_021a1284_5*)var21)->unknown_150_;
                int var23;
                if (var22) var23 = var22->unknown_56b_0_ ? 1 : 0;
                else var23 = 0;
                if (!var23) var16[var17++] = var15[var20];
            }
            func_ov023_021e31b0((Struct_ov017_021a1284_7*)arg0->unknown_1c_, var16, var17);
        }
        arg0->unknown_22_ = 3;
    } else if (arg0->unknown_22_ == 3) {
        if (IsLocalWirelessHostDisconnected_ov017_021959b4()) func_ov023_021e338c((char*)arg0->unknown_1c_);
        func_ov023_021e3030(arg0->unknown_1c_);
        if (arg0->unknown_1c_->unknown_4e6_ < 0) arg0->unknown_22_ = 4;
    } else if (arg0->unknown_22_ == 4) {
        func_ov017_021a18c8(arg0);
        UnloadFieldObjects_ov017_021a316c(var7);
        var7->allocator_array_38[7].Reset();
        LoadFieldIcons_ov017_0219b624(var7);
        ResumeNPCGraphics_0203d018((unsigned char*)var3);
        func_0203de2c((Struct_0203de2c_3*)var3);
        StageAllPartyMemberTextures_ov017_0218f79c(var7);
        StageMonsterModelTemplateTextures_ov017_021a2840(var7);
        RestageEffectResourceTextures_02058564(var4);
        SetMessageWindowTextureArena_02042b30(var8, ((Struct_ov017_021a1284_3*)var7)->unknown_87c_);
        ((TextureArena*)((TextureVRAMArea_0203d028*)((Struct_ov017_021a1284_3*)var7)->unknown_87c_))->Reset();
        ((TextureArena*)(((Struct_ov017_021a1284_3*)var7)->unknown_87c_))->Restore();
        InitMessageGlyphs_020432c4(var8);
        ((TextureArena*)(((Struct_ov017_021a1284_3*)var7)->unknown_87c_))->Save();
        Party_02048150* var24 = (Party_02048150*)GetParty_02010828(var0);
        for (int var25 = 0; var25 < 4; ++var25) {
            if (QueuePartyMemberModelLoad_ov017_0218f5a4(var7, var25, 0, 0, 0) && IsLocalWirelessOn_0202b7d8(var5) && IsInParty_02086ef0(var24, var25)) {
                SendPartyMemberEquippedItems_ov017_021c3fb4(var25, 1);
                SendPartyMemberBodyAppearance_ov017_021c4418(var25, -1);
            }
        }
        ClearFlags00(var7, 0x10);
        LoadCommonFieldResources_ov017_0219ba0c(var7, 0);
        arg0->unknown_22_ = 5;
    } else if (arg0->unknown_22_ == 5) {
        if (!IsQueueEmpty_02046b08(((Struct_ov017_021a1284_3*)var7)->unknown_3700_)) return;
        func_020732a8();
        func_ov017_0219bd1c(1, 0, 0, 0);
        if (var2->currentZoneID_ == 0x2710 || var2->currentZoneID_ == 0x2774) {
            ClearFlags04(var7, 0x601fe);
            SetFlags04(var7, 0x10004);
        } else ClearFlags04(var7, 0x601fe);
        arg0->unknown_22_ = 6;
    } else if (arg0->unknown_22_ == 6) {
        if (((Struct_ov017_021a1284_4*)GetZone3D_02012fe4())->unknown_424_) return;
        ClearCameraFlags_020a28b0(GetFollowCamera_020100f8((char*)var0), 3);
        arg0->unknown_22_ = 7;
    } else if (arg0->unknown_22_ == 7) {
        if (arg0->unknown_20_ == 3) EnablePlayerControl_020397c0(var6);
        arg0->unknown_1_ = 1;
    }
}
