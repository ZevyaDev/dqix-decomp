#include "GameState/GameState.h"
#include "Util/Random.h"
#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Party_02048150;
extern "C" int IsInParty_02086ef0(Party_02048150 *party, int objectIndex);
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" int func_ov002_02154b94(void *arg0, int arg1);
extern "C" int HasPartyMemberHP_ov002_02154a34(void *actionContext, int memberIndex);
extern "C" int *func_0202ae18(void);
extern "C" void func_ov002_02153e90(char *arg0);
extern "C" int func_ov002_02154a6c(char *arg0, int arg1, int arg2);
extern "C" int func_ov002_02153be0(char *arg0, int arg1, int arg2);
extern "C" void RevivePartyMember_02048150(GameObject *gameObject, int hp, int isPartyOrderRebuildAllowed);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);
extern "C" void RebuildFieldPartyOrder_ov017_02191108(GameResources *gameResources, int resumeFollowing, int updatePlayerControl, int clearFollowTrails, int recomputeCameraOffset);

struct Struct_ov002_02154230 {
    short unknown_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    signed char unknown_4_[4];
};

struct Struct_ov002_02154230_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    short unknown_2_;
    unsigned char unknown_4_;
    unsigned char unknown_5_;
};

// USA: func_ov002_02154230
extern "C" ARM int func_ov002_02154230(char *arg0, struct Struct_ov002_02154230 *arg1, int arg2, int arg3) {
    if (arg1 == NULL) return 0;
    if (arg2 == 0) return 0;
    GameState *var0                  = GameState::GetInstance();
    GameResources *var1             = GetGameResources();
    Party_02048150 *var2 = (Party_02048150 *) GetParty_02010828(var0);
    int *var3                       = func_0202ae18();
    struct Struct_ov002_02154230_2 *var4       = (struct Struct_ov002_02154230_2 *) ((char *) arg1 + 8);
    unsigned char var5              = 0;
    if (arg3) var4 = (struct Struct_ov002_02154230_2 *) ((char *) arg1 + 0x20);
    for (int var6 = 0; var6 < 4; var6++) {
        func_ov002_02153e90((char *) &var4[var6]);
    }
    for (int var7 = 0; var7 < arg1->unknown_3_; var7++) {
        struct Struct_ov002_02154230_2 *var8 = &var4[var7];
        int var9                  = arg1->unknown_4_[var7];
        if (!IsInParty_02086ef0(var2, var9)) var8->unknown_4_ = 1;
        if (!func_ov002_02154a6c(arg0, var9, arg1->unknown_2_)) {
            var8->unknown_0_ = 1;
            continue;
        }
        if (func_ov002_02154b94(arg0, var9)) {
            var8->unknown_0_ = 2;
            continue;
        }
        if (HasPartyMemberHP_ov002_02154a34(arg0, var9)) continue;
        int var10       = 0;
        unsigned char var11 = 0;
        GameObject *var12    = GetPartyMemberBaseByIndex_0200ff1c(var0, var9);
        if (var12 == NULL) continue;
        if (arg1->unknown_0_ == 0x27) {
            var11     = 1;
            var10 = var12->baseStats_->primaryStats.maxHP / 2;
            if (var12->baseStats_->primaryStats.maxHP % 2) var10++;
        } else if (arg1->unknown_0_ == 0x26) {
            var11       = 0;
            int var13 = func_ov002_02153be0(arg0, arg2, arg1->unknown_2_);
            if (NextRandomMax(GetBTRandom(), 100) < var13) {
                var11     = 1;
                int var14  = var12->baseStats_->primaryStats.maxHP * (var13 - 25);
                var10 = var14 / 100;
                if (var14 % 100) var10++;
            }
        } else if (arg1->unknown_0_ == 0x197) {
            var11     = 1;
            var10 = 999;
        }
        if (!var11) continue;
        var8->unknown_0_ = 3;
        if (var8->unknown_4_) {
            var8->unknown_2_ = var10;
            var8->unknown_0_  = 3;
        } else {
            RevivePartyMember_02048150(var12, var10, 1);
        }
        if (IsLocalWirelessOn_0202b7d8(var3) && IsInParty_02086ef0(var2, var9)) {
            QueuePartyMemberStatusPacket_ov017_021c9e00(var9, 1, 0, 1);
        }
        if (IsInParty_02086ef0(var2, var9)) {
            RebuildFieldPartyOrder_ov017_02191108(var1, 1, 1, 1, 1);
        }
        var5 = 1;
    }
    return var5;
}
