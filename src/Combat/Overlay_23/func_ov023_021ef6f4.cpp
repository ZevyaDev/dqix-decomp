#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"
#include "Combat/Main/BattleList.h"
#include "Grotto/Main/ActiveGrottoClass.h"
#include "World/Object3D.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_ov023_021eeaac_2 { int unknown_0_; };
struct LocalWireless_0202c1a4;
struct Combatant_02049b54_2;
struct Struct_02046574_2;
struct StringList_02072a68_2 { int unknown_0_[2]; };
struct Struct_ov000_0217964c_2 : Object3D { char unknown_ac_[0x138 - sizeof(Object3D)]; void* unknown_138_; };
struct Struct_ov003_02162f40 { char unknown_0_[0x2a]; signed char unknown_2a_; };
struct Struct_0202ea4c { int unknown_0_; Vector3fix eye_4_, target_10_; char unknown_1c_[0x40 - 0x1c]; };
struct Struct_ov023_021ef6f4_3 {
    char unknown_0_[0x2a0]; Struct_ov003_02162f40* unknown_2a0_;
    char unknown_2a4_[0xc18 - 0x2a4]; Struct_0202ea4c unknown_c18_;
    char unknown_c58_[0xeac - 0xc58]; int unknown_eac_;
    char unknown_eb0_[0x576c - 0xeb0]; unsigned char unknown_576c_;
    char unknown_576d_[0x58c0 - 0x576d]; int unknown_58c0_;
    char unknown_58c4_[8]; unsigned short unknown_58cc_;
    char unknown_58ce_[0x5904 - 0x58ce]; StringList_02072a68_2 unknown_5904_;
    char unknown_590c_[0x6e2e - 0x590c]; unsigned char unknown_6e2e_; char unknown_6e2f_;
    unsigned short unknown_6e30_[3];
};
struct MessageWindow_020465c0 {
    char unknown_0_[0x20]; void* unknown_20_;
    char unknown_24_[0x2c8 - 0x24]; int unknown_2c8_;
    char unknown_2cc_[0x998 - 0x2cc]; int isOpen_998_; int unknown_99c_; int messageState_9a0_;
    char unknown_9a4_[0x19b2 - 0x9a4]; unsigned char unknown_19b2_;
};
struct Struct_ov023_021ef6f4 { char unknown_0_[0x23ec]; ActiveGrottoClass unknown_23ec_; };
struct Struct_ov023_021ef6f4_2 { char* unknown_0_; };
extern "C" Struct_ov023_021eeaac_2* _ZZ21inline_ov023_021f4c04vE1s;
extern char gMusicManager_02109bf4[] __attribute__((aligned(4)));
extern char data_ov023_021fe258[];
extern "C" MessageWindow_020465c0* GetMessageWindow_020421a0();
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" void func_ov000_02163b60(void*);
extern "C" void ResetBattleEndPhaseState_ov023_021eefac(Struct_ov023_021eeaac_2*);
extern "C" Struct_ov000_0217964c_2* GetEnemyByIndex_0200fea4(GameState*, int);
extern "C" const char* FindStringInList_02072a68(StringList_02072a68_2*, int);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" int IsJinglePlaying_0209ca2c(void*);
extern "C" void func_ov023_021f00f4(int*, int, int, int);
extern "C" Vector3fix GetCombatantLineupPosition_02049b54(Combatant_02049b54_2*);
extern "C" void SetCombatantOnBattlefield_02049f28(unsigned char*);
extern "C" void ComputeCameraOrbit_0202ea4c(Struct_0202ea4c*);
extern "C" void func_ov000_0216d50c(void*);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" void PlayJingle_0209c6d8(void*, int);
extern "C" void func_020117cc(char*, DetailedTreasureMapData*);
extern "C" void func_ov023_021ed988(char*, int);
extern "C" Struct_ov023_021ef6f4_2* FindActionData_02079e2c(char*, int);
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" {
void* func_0202ae18();
Struct_ov023_021ef6f4* GetZone3D_02012fe4();
void __clear(void*, unsigned int);
void InitEnemyNoun_020e4ce8(void*, Struct_ov000_0217964c_2*, int);
void StartMessage_0204500c(MessageWindow_020465c0*, const char*, int, int);
int IsMessageDismissed_ov023_021f4fc8();
void ResetBattleCamera_ov000_0216d370(void*, int, int, int);
void SetBattlingPartyMembersVisible_ov000_02163b90(Struct_ov023_021ef6f4_3*, int);
int GetMessageChoice_020457e0(MessageWindow_020465c0*);
void func_02011744(GameState*);
}

// USA: func_ov023_021ef6f4
extern "C" ARM int func_ov023_021ef6f4(Struct_ov023_021ef6f4_3* arg0) {
    GameState* var0 = GameState::GetInstance();
    Struct_ov023_021eeaac_2* var1 = _ZZ21inline_ov023_021f4c04vE1s;
    MessageWindow_020465c0* var2 = GetMessageWindow_020421a0();
    void* var3 = func_0202ae18();
    DetailedTreasureMapData* var4 = GetZone3D_02012fe4()->unknown_23ec_.GetDetailedData();
    char var5[0x300];
    __clear(var5, sizeof(var5));
    int var6[3];
    if (var1->unknown_0_ == 0) {
        if (!IsLocalWirelessOn_0202b7d8((int*)var3) || arg0->unknown_2a0_->unknown_2a_ == GetOwnProtagonistObjectIndex_0202c1a4((LocalWireless_0202c1a4*)var3)) {
            func_ov000_02163b60(arg0);
            var1->unknown_0_ = 1;
        } else { ResetBattleEndPhaseState_ov023_021eefac(var1); return 5; }
    } else if (var1->unknown_0_ == 1) {
        int var7 = 1;
        if (var4->legacy_.bossID_ == 9) var7 = 3;
        for (int var8 = 0; var8 < var7; ++var8) {
            Struct_ov000_0217964c_2* var9 = GetEnemyByIndex_0200fea4(var0, var8 + 0xc0);
            if (var9 && var9->unknown_138_) {
                arg0->unknown_6e30_[arg0->unknown_6e2e_] = var9->unknown_4_;
                ++arg0->unknown_6e2e_;
            }
        }
        if ((!var4->legacy_.minTurns_ || arg0->unknown_58cc_ < var4->legacy_.minTurns_) && arg0->unknown_58cc_ < 1000) {
            Struct_ov000_0217964c_2* var10 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
            if (var4->legacy_.bossID_ == 9) var10 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
            InitEnemyNoun_020e4ce8(var6, var10, 1);
            sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x23));
            var2->unknown_20_ = var6;
            SetMessageNumber_020465c0(var2, 0, arg0->unknown_58cc_);
            SetMessageNumber_020465c0(var2, 1, var4->legacy_.level_);
            StartMessage_0204500c(var2, var5, 1, 0xe3);
            var2->unknown_19b2_ = 0;
            var2->isOpen_998_ = 1;
            var1->unknown_0_ = 2;
        } else var1->unknown_0_ = 3;
    } else if (var1->unknown_0_ == 2) {
        if (!IsJinglePlaying_0209ca2c(gMusicManager_02109bf4) && IsMessageDismissed_ov023_021f4fc8()) var1->unknown_0_ = 3;
    } else if (var1->unknown_0_ == 3) {
        ResetBattleCamera_ov000_0216d370(&arg0->unknown_c18_, 1, 1, 1);
        int var11 = 0x3000;
        if (var4->legacy_.bossID_ == 9) var11 = 0x2333;
        int var12 = 0;
        int var13 = 0;
        Vector3fix var14;
        func_ov023_021f00f4(&var14.x, 0, 0, 0);
        for (int var15 = 0; var15 < arg0->unknown_6e2e_; ++var15) {
            Struct_ov000_0217964c_2* var16 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[var15]);
            var16->position_ = GetCombatantLineupPosition_02049b54((Combatant_02049b54_2*)var16);
            var16->rotation_.x = 0;
            var16->rotation_.y = 0;
            var16->rotation_.z = 0;
            Vector3fix_Add(&var14, &var16->position_, &var14);
            var12 += var16->GetRadius();
            if (var13 < var16->GetHeight()) var13 = var16->GetHeight();
            var16->MaybeSetRegularAnimation(data_ov023_021fe258, 8);
            var16->TransitionInheritedAlpha(31, 200);
            var16->MakeVisible();
            SetCombatantOnBattlefield_02049f28((unsigned char*)var16);
        }
        var14.x = fix32_Divide(var14.x, arg0->unknown_6e2e_ << 12);
        var14.y = fix32_Divide(var14.y, arg0->unknown_6e2e_ << 12);
        var14.z = fix32_Divide(var14.z, arg0->unknown_6e2e_ << 12);
        SetBattlingPartyMembersVisible_ov000_02163b90(arg0, 0);
        int var17 = fix32_Divide(var13, 0x2000);
        Vector3fix var18;
        func_ov023_021f00f4(&var18.x, var14.x, var14.y + var17, var14.z);
        int var19 = FIX32_MULTIPLY(var12, var11);
        Vector3fix var20;
        func_ov023_021f00f4(&var20.x, var18.x, var18.y, var18.z + var19);
        arg0->unknown_c18_.target_10_ = var18;
        arg0->unknown_c18_.eye_4_ = var20;
        ComputeCameraOrbit_0202ea4c(&arg0->unknown_c18_);
        func_ov000_0216d50c(&arg0->unknown_c18_);
        sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x1b));
        Struct_ov000_0217964c_2* var21 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
        if (var4->legacy_.bossID_ == 9) var21 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
        InitEnemyNoun_020e4ce8(var6, var21, 1);
        var2->unknown_20_ = var6;
        StartMessage_0204500c(var2, var5, 1, 0xe3);
        var2->unknown_19b2_ = 0;
        var2->isOpen_998_ = 1;
        var1->unknown_0_ = 4;
    } else if (var1->unknown_0_ == 4) {
        if (IsMessageDismissed_ov023_021f4fc8()) {
            if (var4->legacy_.level_ >= 99) {
                sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x1d));
                Struct_ov000_0217964c_2* var22 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
                if (var4->legacy_.bossID_ == 9) var22 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
                InitEnemyNoun_020e4ce8(var6, var22, 1);
                var2->unknown_20_ = var6;
                StartMessage_0204500c(var2, var5, 1, 0xe3);
                var2->unknown_19b2_ = 0;
                var2->isOpen_998_ = 1;
                var1->unknown_0_ = 8;
            } else {
                sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x1c), var4->legacy_.bossName_);
                Struct_ov000_0217964c_2* var23 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
                if (var4->legacy_.bossID_ == 9) var23 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
                InitEnemyNoun_020e4ce8(var6, var23, 1);
                var2->unknown_20_ = var6;
                StartMessage_0204500c(var2, var5, 1, 0xe3);
                var2->unknown_19b2_ = 0;
                var2->isOpen_998_ = 1;
                var1->unknown_0_ = 5;
            }
        }
    } else if (var1->unknown_0_ == 5) {
        if (IsMessageDismissed_ov023_021f4fc8()) {
            GetPartyMemberBaseByIndex_0200ff1c(var0, GetProtagonistObjectIndex_020100a8(var0));
            sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x1e));
            Struct_ov000_0217964c_2* var24 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
            if (var4->legacy_.bossID_ == 9) var24 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
            InitEnemyNoun_020e4ce8(var6, var24, 1);
            var2->unknown_20_ = var6;
            SetMessageNumber_020465c0(var2, 0, arg0->unknown_58c0_);
            StartMessage_0204500c(var2, var5, 1, 0xe3);
            var2->unknown_19b2_ = 0;
            var2->isOpen_998_ = 1;
            var2->unknown_2c8_ = 1;
            var1->unknown_0_ = 6;
        }
    } else if (var1->unknown_0_ == 6) {
        if (var2->messageState_9a0_ != 3) return arg0->unknown_eac_;
        if (!GetMessageChoice_020457e0(var2)) var1->unknown_0_ = 7; else var1->unknown_0_ = 8;
    } else if (var1->unknown_0_ == 7) {
        if (IsMessageDismissed_ov023_021f4fc8()) {
            arg0->unknown_576c_ = 1;
            sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x1f));
            Struct_ov000_0217964c_2* var25 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
            if (var4->legacy_.bossID_ == 9) var25 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
            InitEnemyNoun_020e4ce8(var6, var25, 1);
            var2->unknown_20_ = var6;
            SetMessageNumber_020465c0(var2, 0, var4->legacy_.level_ + 1);
            StartMessage_0204500c(var2, var5, 1, 0xe3);
            var2->unknown_19b2_ = 0;
            var2->isOpen_998_ = 1;
            PlayJingle_0209c6d8(gMusicManager_02109bf4, 0x35);
            var4->UpdateFollowingCompletion(true, 0);
            func_020117cc((char*)var0, var4);
            func_02011744(var0);
            if (var4->legacy_.GetLearnedMove(var4->legacy_.level_, -1)) var1->unknown_0_ = 9;
            else var1->unknown_0_ = 11;
        }
    } else if (var1->unknown_0_ == 8) {
        func_ov023_021ed988((char*)arg0, 1500);
        var4->UpdateFollowingCompletion(false, arg0->unknown_58cc_);
        func_020117cc((char*)var0, var4);
        func_02011744(var0);
        var1->unknown_0_ = 10;
    } else if (var1->unknown_0_ == 9) {
        if (IsMessageDismissed_ov023_021f4fc8()) {
            int var26 = var4->legacy_.GetLearnedMove(var4->legacy_.level_, 1);
            if (var26) {
                Struct_ov023_021ef6f4_2* var27 = FindActionData_02079e2c((char*)GetActionTables_020797dc(), (short)var26);
                sprintf(var5, FindStringInList_02072a68(&arg0->unknown_5904_, 0x20));
                Struct_ov000_0217964c_2* var28 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0]);
                if (var4->legacy_.bossID_ == 9) var28 = GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[1]);
                InitEnemyNoun_020e4ce8(var6, var28, 1);
                var2->unknown_20_ = var6;
                SetMessageString_02046574((Struct_02046574_2*)var2, 1, var27->unknown_0_);
                StartMessage_0204500c(var2, var5, 1, 0xe3);
                var2->unknown_19b2_ = 0;
                var2->isOpen_998_ = 1;
            }
            var1->unknown_0_ = 11;
        }
    } else if (var1->unknown_0_ == 10) {
        if (!GetEnemyByIndex_0200fea4(var0, arg0->unknown_6e30_[0])->GetInheritedAlpha() || !arg0->unknown_6e2e_) var1->unknown_0_ = 11;
    } else if (var1->unknown_0_ == 11) {
        if (IsMessageDismissed_ov023_021f4fc8()) { ResetBattleEndPhaseState_ov023_021eefac(var1); return 5; }
    }
    return arg0->unknown_eac_;
}
