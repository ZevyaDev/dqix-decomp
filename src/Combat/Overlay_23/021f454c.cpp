#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/ActiveGrottoClass.h"
#include "Util/Random.h"

#if defined(jpn)
#define func_02032370 func_02031ea8
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" int func_02032370(int arg0);

struct Struct_02010088;
struct Struct_02053dfc;
struct Struct_02070b6c_3;

extern "C" int GetPartyOrderEntry_02011518(void* gameState, unsigned int index);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" int IsDead_02010088(struct Struct_02010088* object);
extern "C" int func_02053dfc(struct Struct_02053dfc* arg0);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);
extern "C" unsigned short GetLevel_0202053c(void* gameObject);

struct Struct_ov023_021f454c_7 {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
};

extern "C" struct Struct_ov023_021f454c_7* FindMonsterBattleData_02070fd0(struct Struct_02070b6c_3* table, int monsterId);

#if defined(jpn)
#define data_ov023_021fd888 data_ov023_021fcb3c
#endif
extern int data_ov023_021fd888[];

struct Struct_ov023_021f454c {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    unsigned char* unknown_150_;
};

struct Struct_ov023_021f454c_2 {
    unsigned short unknown_0_0_ : 3;
    unsigned short unknown_0_3_ : 11;
    unsigned short unknown_1_6_ : 1;
    unsigned short unknown_1_7_ : 1;
    unsigned short unknown_2_;
    unsigned short unknown_4_;
    unsigned char unknown_6_;
    unsigned char unknown_7_;
    unsigned char unknown_8_;
    unsigned char unknown_9_;
};

struct Struct_ov023_021f454c_3 {
    char unknown_0_[0x8d66];
    struct Struct_ov023_021f454c_2 unknown_8d66_[12];
    char unknown_8dde_[0x8e30 - 0x8dde];
    int unknown_8e30_;
};

struct Struct_ov023_021f454c_4 {
    char unknown_0_[0x24];
    unsigned char unknown_24_;
    unsigned char unknown_25_;
};

struct Struct_ov023_021f454c_5 {
    unsigned short unknown_0_;
    unsigned short unknown_2_0_ : 15;
    unsigned short unknown_3_7_ : 1;
    unsigned char unknown_4_;
    signed char unknown_5_;
};

struct Struct_ov023_021f454c_6 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    struct Struct_ov023_021f454c_3* pBattle_29c_;
    struct Struct_ov023_021f454c_4* pBattleSetup_2a0_;
#if defined(jpn)
    char unknown_220_[0x5abc - 0x220];
#else
    char unknown_2a4_[0x58cc - 0x2a4];
#endif
    unsigned short turnCount_58cc_;
    char unknown_58ce_[2];
    struct Struct_ov023_021f454c_5 drops_58d0_[8];
    unsigned char dropCount_5900_;
    signed char dropRecipientMask_5901_;
#if defined(jpn)
    char unknown_5af2_[0x7014 - 0x5af2];
#else
    char unknown_5902_[0x6e24 - 0x5902];
#endif
    int unknown_6e24_;
    unsigned short treasureMapItemId_6e28_;
    unsigned char treasureMapType_6e2a_;
    unsigned char treasureMapLegacyBossId_6e2b_;
    unsigned short unknown_6e2c_;
};

#define IsSpecial(info) ((info)->unknown_24_ != 0 || (info)->unknown_25_ != 0)

#if defined(jpn)
enum { Enum_ov023_021f454c_9196 = 0x240c };
#else
enum { Enum_ov023_021f454c_9196 = 0x23ec };
#endif

// USA: func_ov023_021f454c
extern "C" ARM void func_ov023_021f454c(struct Struct_ov023_021f454c_6* arg0) {
    unsigned char var0[4];
    GameState* var1;
    unsigned short var2;
    int var3;
    float var4;
    int var5;
    struct Random* var6;
    int var7;
    int var8;
    struct Struct_ov023_021f454c_2* var9;
    int var10;
    int var11;
    struct Struct_02070b6c_3* var12;
    DetailedTreasureMapData* var13;
    int var14;
    int var15;
    struct Struct_ov023_021f454c_2* var16;
    struct Struct_ov023_021f454c_5* var17;

    var1 = GameState::GetInstance();
    var12 = (struct Struct_02070b6c_3*)((char*)arg0->pBattleSetup_2a0_ + 0x684);
    func_0202ae18();
    var13 = ((ActiveGrottoClass*)((char*)GetZone3D_02012fe4() + Enum_ov023_021f454c_9196))->GetDetailedData();
    var2 = 0;
    if (IsSpecial(arg0->pBattleSetup_2a0_)) {
        if (var13->mapType_ == 1) {
            var2 = var13->regular_.bossMonsterID_;
        } else if (var13->mapType_ == 2) {
            var2 = var13->legacy_.MaybeGetCurrentAlternateID();
        }
    }

    arg0->dropCount_5900_ = 0;
    arg0->dropRecipientMask_5901_ = 0;
    var3 = arg0->pBattle_29c_->unknown_8e30_;
    var9 = arg0->pBattle_29c_->unknown_8d66_;
    var17 = arg0->drops_58d0_;
    var4 = (float)arg0->turnCount_58cc_;
    for (var14 = 0; var14 < 5; var14++) {
        var5 = 100;
        if (var14 > 0) {
            int var18 = GetPartyOrderEntry_02011518(var1, (unsigned char)(var14 - 1));
            struct Struct_ov023_021f454c* var19 = (struct Struct_ov023_021f454c*)GetPartyMemberBaseByIndex_0200ff1c(var1, var18);
            if (var19 == 0) continue;
            if (!IsPartyMemberInBattle_020a35e0((unsigned char*)arg0->pBattleSetup_2a0_, var18)) continue;
            if (IsDead_02010088((struct Struct_02010088*)var19)) continue;
            if ((float)(unsigned int)func_02053dfc((struct Struct_02053dfc*)var19) / var4 < 0.5f) continue;
            if (!HasLearnedSkillEntry_02083b00(var19->unknown_150_, 0xa4)) continue;
            var5 = GetLevel_0202053c(var19);
            var17->unknown_5_ = var18;
        } else {
            var17->unknown_5_ = -1;
        }

        if (IsSpecial(arg0->pBattleSetup_2a0_)) {
            int var20;
            for (var20 = 0; var20 < var3; var20++) {
                if (var2 == var9[var20].unknown_2_) break;
            }
            struct Struct_ov023_021f454c_2* var21 = 0;
            if (var20 < var3) var21 = &var9[var20];
            var6 = GetBTRandom();
            for (int var22 = 2; var22 >= 0; var22--) {
                var15 = var13->treasureDropRates_[var22];
                if (var14 > 0) {
                    int var23 = var15 * var5 / 100;
                    if (var13->treasureDropRates_[var22] >= 100) var23 = 0;
                    var15 = var23;
                } else if (var21 != 0) {
                    if (var21->unknown_1_6_ && var22 == 2) var15 = 100;
                    if (var21->unknown_1_7_ && var22 == 1) var15 = 100;
                }
                if (NextRandomMax(var6, 100) >= var15) continue;
                var13->discoveredTreasures_[var22] = 1;
                if (GetTreasureMapTypeFromItemID(var13->treasureItemIDs_[var22], var0)) {
                    if (arg0->unknown_6e24_ == 0) {
                        arg0->unknown_6e24_ = 1;
                        arg0->treasureMapItemId_6e28_ = var13->treasureItemIDs_[var22];
                        arg0->treasureMapType_6e2a_ = var0[0];
                        arg0->treasureMapLegacyBossId_6e2b_ = var0[1];
                        arg0->unknown_6e2c_ = *(unsigned short*)&var0[2];
                    }
                    continue;
                }
                var17->unknown_0_ = var13->treasureItemIDs_[var22];
                var17->unknown_2_0_ = var2;
                struct Struct_ov023_021f454c_7* var24 = FindMonsterBattleData_02070fd0(var12, var2);
                if (var24 != 0) {
                    if (var24->unknown_6_ == var17->unknown_0_) {
                        var17->unknown_4_ = 2;
                    } else if (var24->unknown_4_ == var17->unknown_0_) {
                        var17->unknown_4_ = 1;
                    } else {
                        var17->unknown_4_ = 0;
                    }
                }
                arg0->dropCount_5900_++;
                if (arg0->dropCount_5900_ >= 8) break;
                signed char var25 = var17->unknown_5_;
                var17++;
                var17->unknown_5_ = var25;
            }
        }

        if (arg0->dropCount_5900_ >= 8) break;

        for (var7 = 0; var7 < var3; var7++) {
            var16 = &var9[var7];
            if (var16->unknown_0_3_ == var16->unknown_9_) continue;
            var8 = var16->unknown_2_;
            struct Struct_ov023_021f454c_7* var26 = FindMonsterBattleData_02070fd0(var12, var8);
            if (var26 == 0) continue;
            if (IsSpecial(arg0->pBattleSetup_2a0_) && var2 == var8) continue;

            var10 = var26->unknown_3_;
            int var27 = data_ov023_021fd888[var10];
            if (var27 > 0) {
                if (var14 > 0) {
                    int var28 = var27 * 100 / var5;
                    if (var10 == 0) var28 = 0;
                    var27 = var28;
                } else if (var16->unknown_1_6_) {
                    var27 = 1;
                }
                if (var27 > 0 && func_02032370(var27) == 0) {
                    var17->unknown_0_ = var26->unknown_6_;
                    var17->unknown_2_0_ = var8;
                    var17->unknown_4_ = 2;
                    arg0->dropCount_5900_++;
                    if (arg0->dropCount_5900_ >= 8) break;
                    signed char var29 = var17->unknown_5_;
                    var17++;
                    var17->unknown_5_ = var29;
                    continue;
                }
            }

            var11 = var26->unknown_2_;
            int var30 = data_ov023_021fd888[var11];
            if (var30 <= 0) continue;
            if (var14 > 0) {
                int var31 = var30 * 100 / var5;
                if (var11 == 0) var31 = 0;
                var30 = var31;
            } else if (var16->unknown_1_7_) {
                var30 = 1;
            }
            if (var30 <= 0) continue;
            if (func_02032370(var30) != 0) continue;
            var17->unknown_0_ = var26->unknown_4_;
            var17->unknown_2_0_ = var8;
            var17->unknown_4_ = 1;
            arg0->dropCount_5900_++;
            if (arg0->dropCount_5900_ >= 8) break;
            signed char var32 = var17->unknown_5_;
            var17++;
            var17->unknown_5_ = var32;
        }

        if (arg0->dropCount_5900_ >= 8) break;
    }

    if (arg0->dropCount_5900_ != 0 || arg0->unknown_6e24_ != 0) {
        for (int var33 = 0; var33 < 4; var33++) {
            if (!IsPartyMemberInBattle_020a35e0((unsigned char*)arg0->pBattleSetup_2a0_, var33)) continue;
            struct Struct_ov023_021f454c* var34 = (struct Struct_ov023_021f454c*)GetPartyMemberBaseByIndex_0200ff1c(var1, var33);
            if (var34 == 0) continue;
            if (!((float)(unsigned int)func_02053dfc((struct Struct_02053dfc*)var34) / var4 < 0.5f)) {
                arg0->dropRecipientMask_5901_ |= 1 << var33;
            }
        }
    }
}
