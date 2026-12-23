#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"
#include "Graphics/TextureArena.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
struct Struct_020d3c28 { char unknown_0_[0xa4]; };
#else
struct Struct_020d3c28 { char unknown_0_[0xb8]; };
#endif
struct Struct_02013fb4;
struct Struct_020d3d90;
struct TextureVRAMArea_0203d028;
struct Struct_02054664;
struct Struct_02059cfc_2;
struct Struct_02059cfc_3;
struct Struct_02033834;
struct Struct_02010604;
#if defined(jpn)
struct Struct_ov017_021c1e6c_7 { char unknown_0_[0xb]; unsigned char unknown_10_0_:3, unknown_10_3_:1, unknown_b_4_:4; unsigned char unknown_c_; char unknown_d_[0x13]; };
#else
struct Struct_ov017_021c1e6c_7 { char unknown_0_[0x10]; unsigned char unknown_10_0_:3, unknown_10_3_:1, unknown_10_4_:4; unsigned char unknown_11_; char unknown_12_[0x12]; };
#endif
struct Struct_01ff8b48_14 {
    char unknown_0_[0x56b]; unsigned char unknown_56b_0_:4, unknown_56b_4_:4;
    void inline_ov017_021c1e6c_2(int arg0) { unsigned char var0 = arg0; unknown_56b_0_ = var0; }
};
#if defined(jpn)
struct Struct_ov017_021c1e6c { GameObject unknown_0_; char unknown_13c_[0x144 - 0x13c]; Struct_01ff8b48_14* unknown_150_; char unknown_148_[0x1c4 - 0x154]; Struct_ov017_021c1e6c_7* unknown_1c4_; };
#else
struct Struct_ov017_021c1e6c { GameObject unknown_0_; char unknown_13c_[0x150 - 0x13c]; Struct_01ff8b48_14* unknown_150_; char unknown_154_[0x1c4 - 0x154]; Struct_ov017_021c1e6c_7* unknown_1c4_; };
#endif
struct Struct_ov017_021c1e6c_2 { char unknown_0_[0xf7d]; unsigned char unknown_f7d_; };
#if defined(jpn)
struct Struct_ov017_021c1e6c_3 { char unknown_0_[0x7c88]; int unknown_7f5c_; Vector3i unknown_7f60_; };
#else
struct Struct_ov017_021c1e6c_3 { char unknown_0_[0x7f5c]; int unknown_7f5c_; Vector3i unknown_7f60_; };
#endif
#if defined(jpn)
struct Struct_ov017_021c1e6c_4 { char unknown_0_[0xc00]; };
#else
struct Struct_ov017_021c1e6c_4 { char unknown_0_[0x1000]; };
#endif
struct Struct_ov017_021c1e6c_5 {
#if defined(jpn)
    char unknown_0_[0x3c4]; Struct_ov017_021c1e6c_4 unknown_1d4_[2];
#else
    char unknown1_0_[0x1d4]; Struct_ov017_021c1e6c_4 unknown_1d4_[2];
#endif
    Struct_ov017_021c1e6c_4* inline_ov017_021c1e6c(int arg0) { return &unknown_1d4_[arg0]; }
};
struct Struct_ov017_021c1e6c_6 { char unknown_0_; unsigned char unknown_1_; char unknown_2_[6]; short unknown_8_; unsigned char unknown_a_, unknown_b_; };
extern "C" unsigned short* GetZone3D_02012fe4();
extern "C" void ClearNPCCompanionTable_020d3c08(char*);
extern "C" void func_020d3c84(Struct_020d3c28*, Struct_02013fb4*, int);
extern "C" Struct_ov017_021c1e6c_7* func_020d3d90(Struct_020d3d90*, int);
extern "C" void CreatePartyMemberObject_ov017_0218f064(GameResources*, int, int, int, int);
extern "C" unsigned char func_ov017_02191764(int, int);
extern "C" void* func_0202ae18();
extern "C" int IsNotLocalWirelessGuest_0202c508(void*);
extern "C" void InitPartyMemberData_02082828(void*);
extern "C" void func_02054664(Struct_02054664*);
extern "C" void AttachPartyMemberData_02053c4c(char*, char*);
extern "C" void SetGameObjectByIndex_0200fd38(GameState*, int, GameObject*);
extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState*, int);
extern "C" void SetLeaderObjectIndex_020546a0(void*, int);
extern "C" void SetFollowerIndex_020546b4(void*, int);
extern "C" void SetObject3DPositionFromVector_02059f38(Struct_02059cfc_2*, Struct_02059cfc_3*);
extern "C" void SetFacingInstantly_02033874(Struct_02033834*, int);
extern "C" void func_ov017_02191508(int, Struct_ov017_021c1e6c_7*);
extern "C" void func_02039830(void*);
extern "C" void RebuildFieldPartyOrder_ov017_02191108(GameResources*, int, int, int, int);
extern "C" void RebuildPartyOrders_ov017_02191234(GameResources*);
extern "C" int IsLocalWirelessGuest_0202c540(void*);
extern "C" void LinkPartyFollowers_ov017_021907dc(int, int, int, int, int);
extern "C" void SetMotion_02033b88(Struct_02010604*, int);
extern "C" void ClearFadeInOnMove_02039d58(unsigned char*);
extern "C" int IsFadeInOnMove_02039d68(unsigned char*);
extern "C" void SetFadeInOnMove_02039d48(unsigned char*);
#if defined(jpn)
extern char gNPCCompanionTablePath_ov017_jpn_021d87c4[], gCompanionModelPathFormat_ov017_jpn_021d87d8[];
#else
extern char gNPCCompanionTablePath_ov017_021d7f2c[], gNPCCompanionTableFileName_ov017_021d7f40[], gCompanionModelPathFormat_ov017_021d7f50[];
#endif

// USA: func_ov017_021c1e6c
extern "C" ARM void func_ov017_021c1e6c(Struct_ov017_021c1e6c_6* arg0) {
    GameState* var0 = GameState::GetInstance();
    BackgroundLoader* var1 = BackgroundLoader::GetInstance();
    GameResources* var2 = GetGameResources();
    unsigned short* var3 = GetZone3D_02012fe4();
    if (arg0->unknown_a_ == 0) {
#if defined(jpn)
        arg0->unknown_8_ = var1->QueueLoadFile(gNPCCompanionTablePath_ov017_jpn_021d87c4, 0);
#else
        arg0->unknown_8_ = var1->QueueLoadFileInGP2(gNPCCompanionTablePath_ov017_021d7f2c, gNPCCompanionTableFileName_ov017_021d7f40, 0);
#endif
        arg0->unknown_a_ = 1;
    } else if (arg0->unknown_a_ == 1) {
        if (!var1->GetTaskStatus(arg0->unknown_8_)) return;
        Struct_ov017_021c1e6c_7* var4 = 0;
        if (var1->GetDetailedTaskStatus(arg0->unknown_8_) == 2) {
            void* var5;
            unsigned int var6;
            var1->GetLoadedFileByID(arg0->unknown_8_, &var5, &var6);
            if (var5) {
                Struct_020d3c28 var7;
                ClearNPCCompanionTable_020d3c08((char*)&var7);
                func_020d3c84(&var7, (Struct_02013fb4*)var5, var6);
                var4 = func_020d3d90((Struct_020d3d90*)&var7, arg0->unknown_b_);
            }
        }
        var1->RemoveTask(arg0->unknown_8_);
        arg0->unknown_8_ = -1;
        if (!var4) { arg0->unknown_1_ = 1; return; }
        int var8;
        unsigned char var9;
        if (var4->unknown_10_3_) {
            int var10 = var4->unknown_10_0_;
            var8 = 3;
            CreatePartyMemberObject_ov017_0218f064(var2, var8, 4, 1, var10);
            var9 = func_ov017_02191764(var8, 0);
            arg0->unknown_1_ = 1;
        } else {
            if (IsNotLocalWirelessGuest_0202c508(func_0202ae18())) ((Struct_ov017_021c1e6c_2*)GetParty_02010828(var0))->unknown_f7d_ = arg0->unknown_b_;
            var8 = 0xce;
            var9 = 4;
            Struct_ov017_021c1e6c_4* var11 = ((Struct_ov017_021c1e6c_5*)var2)->inline_ov017_021c1e6c(1);
            var2->allocator_11c0.Reset();
            ((TextureArena*)((TextureVRAMArea_0203d028*)var11))->Reset();
            Struct_ov017_021c1e6c_7* var12 = (Struct_ov017_021c1e6c_7*)var2->allocator_11c0.Allocate(sizeof(Struct_ov017_021c1e6c_7));
            if (!var12) goto configureCombatant;
            memcpy(var12, var4, sizeof(Struct_ov017_021c1e6c_7));
#if defined(jpn)
            void* var13 = var2->allocator_11c0.Allocate(0x8cc);
#else
            void* var13 = var2->allocator_11c0.Allocate(0x964);
#endif
            if (!var13) goto configureCombatant;
            InitPartyMemberData_02082828(var13);
#if defined(jpn)
            Struct_ov017_021c1e6c* var14 = (Struct_ov017_021c1e6c*)var2->allocator_11c0.Allocate(0x2c8);
#else
            Struct_ov017_021c1e6c* var14 = (Struct_ov017_021c1e6c*)var2->allocator_11c0.Allocate(0x2d4);
#endif
            if (!var14) goto configureCombatant;
            func_02054664((Struct_02054664*)var14);
            AttachPartyMemberData_02053c4c((char*)var14, (char*)var13);
            unsigned char var15 = var12->unknown_10_0_;
            if (var14->unknown_150_) var14->unknown_150_->inline_ov017_021c1e6c_2(var15);
            var14->unknown_1c4_ = var12;
            SetGameObjectByIndex_0200fd38(var0, 0xce, &var14->unknown_0_);
            char var16[0x50];
#if defined(jpn)
            sprintf(var16, gCompanionModelPathFormat_ov017_jpn_021d87d8, var4->unknown_c_);
#else
            sprintf(var16, gCompanionModelPathFormat_ov017_021d7f50, var4->unknown_11_);
#endif
            arg0->unknown_8_ = var1->QueueLoadFile(var16, &var2->allocator_11c0);
            arg0->unknown_a_ = 2;
        }
configureCombatant:
        GameObject* var17 = GetCompanionByIndex_0200ff58(var0, var8);
        if (var17) {
            SetLeaderObjectIndex_020546a0(var17, 0);
            SetFollowerIndex_020546b4(var17, var9);
            var17->obj3D_.SetField06(*var3);
            if (var0->GetUnknownGameObject()) {
                SetObject3DPositionFromVector_02059f38((Struct_02059cfc_2*)var17, (Struct_02059cfc_3*)&((Struct_ov017_021c1e6c_3*)var0)->unknown_7f60_);
                SetFacingInstantly_02033874((Struct_02033834*)var17, ((Struct_ov017_021c1e6c_3*)var0)->unknown_7f5c_);
            }
            if (var4->unknown_10_3_) func_ov017_02191508(var8, var4);
            GameObject* var18 = var0->GetUnknownGameObject();
            if (var18) func_02039830(var18);
            RebuildFieldPartyOrder_ov017_02191108(var2, 1, 1, 1, 1);
            RebuildPartyOrders_ov017_02191234(var2);
            if (IsLocalWirelessGuest_0202c540(func_0202ae18())) LinkPartyFollowers_ov017_021907dc((int)var2, 0, 1, 1, 1);
        } else arg0->unknown_1_ = 1;
    } else if (arg0->unknown_a_ == 2) {
        if (!var1->GetTaskStatus(arg0->unknown_8_)) return;
        if (var1->GetDetailedTaskStatus(arg0->unknown_8_) == 2) {
            void* var19;
            unsigned int var20;
            var1->GetLoadedFileByID(arg0->unknown_8_, &var19, &var20);
            if (var19) {
                ObjectArchiveLoadInfo var21;
                var21.allocator = &var2->allocator_11c0;
                var21.unk_0 = 0;
                var21.unk_10 = 0; var21.unk_14 = 0; var21.unk_18 = 0; var21.packageID = 0;
                var21.fileData = var19;
                var21.unk_8 = var20;
                char* var22 = var2->unknown_11d4_;
                GameObject* var23 = GetCompanionByIndex_0200ff58(var0, 0xce);
                if (var23) {
                    ((TextureArena*)(var22))->Restore();
                    var23->obj3D_.LoadFromCCHROrCMOTArchive(&var21, 0);
                    ((TextureArena*)(var22))->Save();
                    var23->obj3D_.SetScale(0x10a, 0x10a, 0x10a);
                    SetLeaderObjectIndex_020546a0(var23, 0);
                    SetMotion_02033b88((Struct_02010604*)var23, 0);
                    ClearFadeInOnMove_02039d58((unsigned char*)var23);
                    for (int var24 = 0; var24 < 4; var24++) {
                        GameObject* var25 = GetCompanionByIndex_0200ff58(var0, var24);
                        if (var25 && IsFadeInOnMove_02039d68((unsigned char*)var25)) SetFadeInOnMove_02039d48((unsigned char*)var23);
                    }
                    GameObject* var26 = var0->GetGameObjectByIndex(0);
                    if (var26) {
                        SetObject3DPositionFromVector_02059f38((Struct_02059cfc_2*)var23, (Struct_02059cfc_3*)&((Struct_ov017_021c1e6c_3*)var0)->unknown_7f60_);
                        SetFacingInstantly_02033874((Struct_02033834*)var23, ((Struct_ov017_021c1e6c_3*)var0)->unknown_7f5c_);
                        var23->obj3D_.SetField06(var26->obj3D_.GetField06());
                    }
                }
            }
        }
        var1->RemoveTask(arg0->unknown_8_);
        arg0->unknown_8_ = -1;
        arg0->unknown_1_ = 1;
    }
}
