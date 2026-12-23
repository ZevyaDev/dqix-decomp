#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

struct BattleJoinRecord_0207d7f4;
struct PartyMember_02053f7c_3;

struct Struct_ov017_021c8c44 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    int unknown_4_;
    unsigned short unknown_8_;
    unsigned char unknown_a_;
};

struct Struct_ov017_021c8c44_2 {
    Object3D unknown_0_;
#if defined(jpn)
    unsigned char unknown_ac_[0x150 - sizeof(Object3D)];
#else
    unsigned char unknown1_ac_[0x15c - sizeof(Object3D)];
#endif
    int unknown_15c_;
    unsigned char unknown_160_[0x1b2 - 0x160];
    unsigned short unknown_1b2_;
};

struct Struct_ov017_021d6d18 {
    int unknown_0_[4];
};

extern const Struct_ov017_021d6d18 gInitialPartyMemberIndicesInZone_ov017_021d6d18;

extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" int GetLeaderObjectIndex_020546a8(void* companion);
extern "C" void SetPartyMemberPanelFlags_0202738c(void* subScreenDisplay, int isSet, int flagBits, int memberIndex);
extern "C" void HidePartyMemberPanels_02027304(void* subScreenDisplay, int memberIndex);
extern "C" void func_ov017_021b86f8(void* arg0, int arg1, int arg2, int arg3);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" BattleJoinRecord_0207d7f4* GetBattleJoinTable_0207d78c(void);
extern "C" void RemoveBattleJoinRecord_0207da7c(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short monsterId);
extern "C" void func_ov017_021a33e0(void* arg0, int arg1);
extern "C" void SetPartyMemberBattleId_02053f7c(PartyMember_02053f7c_3* member, unsigned short battleId, int isForced);
extern "C" void LinkPartyFollowers_ov017_021907dc(int gameResources, int leaderIndex, int resumeFollowing, int updatePlayerControl, int clearFollowTrails);
extern "C" void func_ov017_02197324(unsigned char* arg0, unsigned short arg1);

// USA: func_ov017_021c8c44
extern "C" ARM void func_ov017_021c8c44(int arg0, Struct_ov017_021c8c44* arg1, GameState* arg2, unsigned char* arg3, void* arg4) {
    int var0;
    int var1 = arg1->unknown_8_;
    int var2 = arg1->unknown_a_ != 0;
    int var3 = arg1->unknown_4_;
    GameState* var4 = GameState::GetInstance();
    void* var5 = GetGameResources()->unknown_ptr_36d0;
    int var6;

    for (var6 = 0; var6 < 4; var6++) {
        var0 = 0;
        if (var6 == arg0) {
            var0 = 1;
        } else {
            GameObject* var7 = GetCompanionByIndex_0200ff58(var4, var6);
            if (var7 != NULL && arg0 == GetLeaderObjectIndex_020546a8(var7)) {
                var0 = 1;
            }
        }
        if (var0) {
            SetPartyMemberPanelFlags_0202738c(var5, 0, 1, var6);
            HidePartyMemberPanels_02027304(var5, var6);
        }
    }

#if defined(jpn)
    func_ov017_021b86f8(*(void**)(arg3 + 0x3508), var1, 1, var2);
#else
    func_ov017_021b86f8(*(void**)(arg3 + 0x3718), var1, 1, var2);
#endif

    if (IsNotLocalWirelessGuest_0202c508(arg4)) {
        RemoveBattleJoinRecord_0207da7c(GetBattleJoinTable_0207d78c(), var1);
        if (var3 != -1) {
            Struct_ov017_021d6d18 var8 = gInitialPartyMemberIndicesInZone_ov017_021d6d18;
            int var9 = 0;
            for (var6 = 0; var6 < 4; var6++) {
                Struct_ov017_021c8c44_2* var10 = (Struct_ov017_021c8c44_2*)arg2->GetPartyMemberByIndex(var6);
                if (var10 != NULL) {
                    if (var3 == var10->unknown_0_.GetField06() || var3 == var10->unknown_15c_) {
                        var8.unknown_0_[var9] = var6;
                        var9++;
                    }
                }
            }
            if (var9 == 1 && var8.unknown_0_[0] != 0) {
                func_ov017_021a33e0(arg3, var3);
            }
        }
    }

    for (int var11 = 0; var11 < 4; var11++) {
        Struct_ov017_021c8c44_2* var12 = (Struct_ov017_021c8c44_2*)GetPartyMemberBaseByIndex_0200ff1c(arg2, var11);
        if (var12 != NULL) {
            if (arg0 == var12->unknown_0_.unknown_4_) {
                SetPartyMemberBattleId_02053f7c((PartyMember_02053f7c_3*)var12, 0, 1);
            } else if (var12->unknown_0_.unknown_0_ & 0x1000) {
                Struct_ov017_021c8c44_2* var13 = (Struct_ov017_021c8c44_2*)GetPartyMemberBaseByIndex_0200ff1c(arg2, 0);
                if (var13 != NULL) {
                    SetPartyMemberBattleId_02053f7c((PartyMember_02053f7c_3*)var12, var13->unknown_1b2_, 1);
                }
            }
        }
    }

    LinkPartyFollowers_ov017_021907dc((int)arg3, arg0, 1, 1, 1);
    func_ov017_02197324(arg3, var1);
}
