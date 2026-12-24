#include <globaldefs.h>
#include "GameState/GameState.h"

struct LocalWireless_0202c1a4;
struct Queue_02038598_5;
struct QueueNode_02015438;
struct Struct_020113e0;
struct Struct_ov017_021cf730_2 {
    char unknown_0_[4]; unsigned short unknown_4_; unsigned char unknown_6_;
    union {
        unsigned char unknown_0_;
        struct { unsigned char unknown_0_0_ : 1; unsigned char unknown_0_1_ : 1; unsigned char unknown_0_2_ : 1; signed char unknown_0_3_ : 5; } unknown1_0_;
    } unknown_7_;
    unsigned char unknown_8_; unsigned char unknown_9_; unsigned short unknown_a_;
    unsigned short unknown_c_; unsigned short unknown_e_; unsigned short entranceZ_10_; unsigned char unknown_12_;
    union { unsigned char unknown_0_; struct { unsigned char unknown_0_0_ : 4; unsigned char unknown_0_4_ : 4; } unknown1_0_; } grottoRankAndEnviron_13_;
};
struct Struct_ov017_021cf86c_4 {
    char unknown_0_[0x39]; unsigned char unknown_39_;
    unsigned short unknown_3a_; unsigned char unknown_3c_; unsigned char unknown_3d_;
    unsigned char unknown_3e_; unsigned char unknown_3f_; unsigned short unknown_40_;
    short unknown_42_; short unknown_44_; short unknown_46_; unsigned char unknown_48_; unsigned char unknown_49_;
};
struct Struct_ov017_021cf86c {
#if defined(jpn)
    char unknown_0_[0x34ec]; Queue_02038598_5* unknown_36fc_;
#else
    char unknown1_0_[0x36fc]; Queue_02038598_5* unknown_36fc_;
#endif
#if defined(jpn)
    char unknown_34f0_[0x3a84 - 0x34f0]; Struct_ov017_021cf86c_4* unknown_3ca4_;
#else
    char unknown_3700_[0x3ca4 - 0x3700]; Struct_ov017_021cf86c_4* unknown_3ca4_;
#endif
};
#if defined(jpn)
struct Struct_ov017_021cf86c_2 { char unknown_0_[0x26a4]; char unknown_2664_[4]; };
#else
struct Struct_ov017_021cf86c_2 { char unknown_0_[0x2664]; char unknown_2664_[4]; };
#endif
struct Struct_ov017_021cf86c_3 { char unknown_0_[0xc]; int unknown_c_; };
extern "C" int GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" Struct_ov017_021cf86c_2* GetZone3D_02012fe4();
extern "C" void* GetZoneEntry_0200fd0c(GameState*);
extern "C" int IsTypeInQueue_02046b60(Queue_02038598_5*, int);
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438**);
extern "C" void ShowGrottoEntrance_0208f748(void*, int);
extern "C" void func_020113e0(Struct_020113e0*);
extern "C" int func_0201b588(int);

// USA: func_ov017_021cf86c
extern "C" ARM void func_ov017_021cf86c(void*, Struct_ov017_021cf730_2* arg1, GameState* arg2, Struct_ov017_021cf86c* arg3, LocalWireless_0202c1a4* arg4) {
    if (arg1->unknown_7_.unknown1_0_.unknown_0_3_ >= 0 && GetOwnProtagonistObjectIndex_0202c1a4(arg4) != arg1->unknown_7_.unknown1_0_.unknown_0_3_) return;
    Struct_ov017_021cf86c_2* var0 = GetZone3D_02012fe4();
    GrottoStruct* var1;
    Queue_02038598_5* var2 = arg3->unknown_36fc_;
    GetZoneEntry_0200fd0c(arg2);
    var1 = arg2->GetGrottoStruct();
    if (IsTypeInQueue_02046b60(var2, 0x4e)) {
        Struct_ov017_021cf86c_4* var3 = arg3->unknown_3ca4_;
        var3->unknown_3a_ = arg1->unknown_4_;
        var3->unknown_3c_ = arg1->unknown_6_;
        var3->unknown_3d_ = arg1->unknown_7_.unknown_0_;
        var3->unknown_3e_ = arg1->unknown_8_;
        var3->unknown_3f_ = arg1->unknown_9_;
        var3->unknown_40_ = arg1->unknown_a_;
        var3->unknown_42_ = arg1->unknown_c_;
        var3->unknown_44_ = arg1->unknown_e_;
        var3->unknown_46_ = arg1->entranceZ_10_;
        var3->unknown_48_ = arg1->unknown_12_;
        var3->unknown_49_ = arg1->grottoRankAndEnviron_13_.unknown_0_;
        var3->unknown_39_ = 1;
    } else {
        ((Struct_ov017_021cf86c_3*)var1)->unknown_c_ = arg1->unknown_4_;
        var1->activeMapData.DiscoveryStateAndMapTypeAndUnknown = arg1->unknown_6_;
        var1->unknown_0[0] = arg1->unknown_7_.unknown1_0_.unknown_0_0_ != 0;
        var1->entranceX = (short)arg1->unknown_c_ << 7;
        var1->entranceY = (short)arg1->unknown_e_ << 7;
        var1->entranceZ = (short)arg1->entranceZ_10_ << 7;
        var1->activeMapData.QualityOrLegacyBossID = arg1->unknown_8_;
        var1->activeMapData.LegacyBossLevel = arg1->unknown_9_;
        var1->activeMapData.SeedOrMinTurns = arg1->unknown_a_;
        var1->activeStartingMonsterRank = arg1->grottoRankAndEnviron_13_.unknown1_0_.unknown_0_0_;
        var1->activeEnviron = arg1->grottoRankAndEnviron_13_.unknown1_0_.unknown_0_4_;
        var1->unknown_8 = arg1->unknown_12_;
        var1->unknown_0[1] = 0;
    }
    if (var1->unknown_0[0] && (var1->activeMapData.GetDiscoveryState() == 2 || var1->activeMapData.GetDiscoveryState() == 3)) {
        if (((Struct_ov017_021cf86c_3*)var1)->unknown_c_ == arg2->GetProtagonist()->obj3D_.GetField06() && GetQueueHeadType_02046b24((QueueNode_02015438**)var2) != 10) {
            ShowGrottoEntrance_0208f748(var0->unknown_2664_, 0);
        }
    }
    if (var1->unknown_0[0] && arg1->unknown_7_.unknown1_0_.unknown_0_2_ && (var1->activeMapData.GetDiscoveryState() == 2 || var1->activeMapData.GetDiscoveryState() == 3)) func_020113e0((Struct_020113e0*)arg2);
    if (func_0201b588(arg2->GetPartyMemberByIndex(0)->obj3D_.GetField06()) && arg1->unknown_7_.unknown1_0_.unknown_0_2_) func_020113e0((Struct_020113e0*)arg2);
}
