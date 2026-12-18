#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/LightingManager.h"
#include "Graphics/Vector.h"
#include "Input/Input.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_ov009_0218aa28;
struct QueueNode_02015438;
struct Struct_02077788_2;
struct Party_02048150;
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;

struct Struct_ov017_02196430_7 {
    unsigned short unknown_0_;
    unsigned short unknown_2_0_ : 2;
};

#if defined(jpn)
enum { Enum_ov017_02196430_14072 = 0x34e8, Enum_ov017_02196430_14080 = 0x34f0, Enum_ov017_02196430_14104 = 0x3508,
       Enum_ov017_02196430_17122 = 0x40c2, Enum_ov017_02196430_17126 = 0x40c6, Enum_ov017_02196430_17582 = 0x41fe,
       Enum_ov017_02196430_396 = 0x180 };
#define data_ov017_021d6438 data_ov017_021d6888
#else
enum { Enum_ov017_02196430_14072 = 0x36f8, Enum_ov017_02196430_14080 = 0x3700, Enum_ov017_02196430_14104 = 0x3718,
       Enum_ov017_02196430_17122 = 0x42e2, Enum_ov017_02196430_17126 = 0x42e6, Enum_ov017_02196430_17582 = 0x44ae,
       Enum_ov017_02196430_396 = 0x18c };
#endif

struct Struct_ov017_02196430_8 {
    char unknown_0_[Enum_ov017_02196430_14072];
    Struct_ov017_02196430_7* unknown_36f8_;
    void* unknown_36fc_;
    char unknown_3700_[Enum_ov017_02196430_14104 - Enum_ov017_02196430_14080];
    void* unknown_3718_;
    char unknown_371c_[Enum_ov017_02196430_17122 - (Enum_ov017_02196430_14104 + 4)];
    unsigned char unknown_42e2_;
    char unknown_42e3_[Enum_ov017_02196430_17126 - (Enum_ov017_02196430_17122 + 1)];
    unsigned char unknown_42e6_;
    unsigned char unknown_42e7_;
    unsigned char unknown_42e8_;
    char unknown_42e9_[Enum_ov017_02196430_17582 - (Enum_ov017_02196430_17126 + 3)];
    unsigned short unknown_44ae_;
    unsigned short unknown_44b0_;
};

struct Struct_ov017_02196430 {
    Object3D unknown_0_;
    char unknown_ac_[0xbe - 0xac];
    unsigned char unknown_be_;
    char unknown_bf_[0xc3 - 0xbf];
    unsigned char unknown_c3_;
    char unknown_c4_[0x130 - 0xc4];
    int unknown_130_;
    char unknown_134_[0x166 - 0x134];
    unsigned short unknown_166_;
    char unknown_168_[0x16a - 0x168];
    unsigned short unknown_16a_;
    char unknown_16c_[0x17d - 0x16c];
    unsigned char unknown_17d_;
    char unknown_17e_[Enum_ov017_02196430_396 - 0x17e];
    unsigned int unknown_18c_;

    int inline_ov017_02196430() const { return unknown_c3_; }
};

struct Struct_ov017_02196430_2 {
    char unknown_0_[2];
    unsigned char unknown_2_;
};

struct Struct_ov017_02196430_3 {
    unsigned short unknown_0_;
};

struct Struct_ov017_02196430_4 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    short unknown_2_;
    unsigned char unknown_4_;
    char unknown_5_[3];
    int unknown_8_;
    int unknown_c_;
    short unknown_10_;
    short unknown_12_;
};

struct Struct_ov017_02196430_5 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    unsigned short unknown_4_;
    unsigned char unknown_6_[2];
    int unknown_8_;
    unsigned char unknown_c_;
    unsigned char unknown_d_;
    unsigned char unknown_e_;
    unsigned char unknown_f_;
    unsigned short unknown_10_;
    unsigned char unknown_12_;
    unsigned char unknown_13_;
    int unknown_14_;
};

struct Struct_ov017_02196430_6 {
    char unknown_0_[4];
    signed char unknown_4_;
};

struct Struct_ov017_021d6438 {
    unsigned char unknown_0_[3];
};

extern "C" void* func_0202ae18(void);
extern "C" Struct_ov017_02196430_3* GetZone3D_02012fe4(void);
extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" int IsQueueEmpty_02046b08(void** queue);
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438** queue);
extern "C" int func_02053cdc(int* arg0);
extern "C" int IsOnLadder_02039d7c(char* object);
extern "C" int func_02039760(void* arg0);
extern "C" int GetFieldMonsterSize_02077a20(Struct_02077788_2* monster);
extern "C" void ResetInteractionPrompt_ov017_0219a674(unsigned char* prompt);
extern "C" short GetAbsoluteAngleToTarget_ov017_021a4754(Vector3fix* position, int facing, Vector3fix* targetPosition);
extern "C" void SubmitInteractionPrompt_ov017_0219b33c(Struct_ov017_02196430_8* gameResources, Struct_ov017_02196430_4* candidate);
extern "C" int func_ov017_0219735c(unsigned char* arg0, unsigned short arg1);
extern "C" int func_020795cc(unsigned char* arg0);
extern "C" int IsInParty_02086ef0(Party_02048150* party, int objectIndex);
extern "C" int AreObjectsTouching_ov017_02196fc8(GameObject* object, GameObject* other, int margin);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void SetFieldMonsterState_02076ccc(void* monster, int state);
extern "C" unsigned short func_ov017_021971c4(Struct_ov017_02196430_8* arg0);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
struct BattleJoinRecord_0207d7f4;
extern "C" BattleJoinRecord_0207d7f4* GetBattleJoinTable_0207d78c();
extern "C" Struct_ov017_02196430_6* FindBattleJoinRecord_0207d9bc(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short monsterId);
extern "C" void ResetBattleManager_ov017_021b6f18(void* battleManager);
extern "C" void func_ov017_02196c08(unsigned char* arg0);
extern "C" void SetTreasureMapBossFlags_ov017_021b6e70(Struct_ov017_02196430_5* request, int monsterIndex);
extern "C" int RollSurpriseSide_ov017_021970a0(int surpriseSide);
extern "C" void ApplyBattleRequest_ov017_021b7104(void* battleManager, Struct_ov017_02196430_5* request);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);

extern Struct_ov017_021d6438 data_ov017_021d6438;

// USA: func_ov017_02196430
// JPN: func_ov017_02196ff8
extern "C" ARM int func_ov017_02196430(GameResources* arg0) {
    Struct_ov017_02196430_8* var0 = (Struct_ov017_02196430_8*)arg0;
    GameState* var1 = GameState::GetInstance();
    void* var2 = func_0202ae18();
    Struct_ov017_02196430_7* var3 = var0->unknown_36f8_;
    Struct_ov017_02196430* var4 = (Struct_ov017_02196430*)var1->GetUnknownGameObject();
    Struct_ov017_02196430_8* var5 = (Struct_ov017_02196430_8*)GetGameResources();
    Struct_ov017_02196430_3* var6 = GetZone3D_02012fe4();
    LightingManager* var7 = LightingManager::GetInstance();
    Party_02048150* var8 = (Party_02048150*)GetParty_02010828(var1);
    unsigned short var9;
    int var10;
    int var11;
    int var12;
    int var13;
    int var14 = var5->unknown_42e8_;
    Struct_ov017_02196430_4 var15;
    Struct_ov017_02196430_4 var16;
    Struct_ov017_02196430_4 var17;
    Struct_ov017_02196430_5 var18;
    Vector3fix var19;
    Vector3fix var20;
    Vector3fix var21;
    Struct_ov017_021d6438 var22;

    if (var0->unknown_42e2_ != 0) {
        return 2;
    }
    if (IsQueueEmpty_02046b08((void**)var0->unknown_36fc_) == 0) {
        return GetQueueHeadType_02046b24((QueueNode_02015438**)var0->unknown_36fc_) == 0x45 ? 0 : 2;
    }
    if (var3 == NULL) {
        return 2;
    }
    if (func_02053cdc((int*)var4)) {
        return 2;
    }
    if (var4->unknown_18c_ & 1) {
        return 2;
    }
    if (IsOnLadder_02039d7c((char*)var4) != 0) {
        return 2;
    }
    if (TestFlags04((GameResources*)var0, 0x10)) {
        return 2;
    }
    if (var5->unknown_42e7_ != 0) {
        return 2;
    }
    if (((Struct_ov017_02196430_2*)GetZoneEntry_0200fd0c(var1))->unknown_2_ != 0) {
        return 2;
    }
    if (func_02039760(var4) != 0 && var14 == 0) {
        return 0;
    }

    int var23 = 0;
    var10 = 0;
    int var24 = 0;
    int var25 = 0;
    var11 = 0;
    var9 = var3->unknown_0_;
    if (var4->inline_ov017_02196430() > 0 && var14 == 0) {
        var24 = 1;
    }
    unsigned short var26 = 0;
    var12 = -1;
    if (var24 == 0) {
        for (var13 = 0; var13 < 12; var13++) {
            var25 = 0;
            var12 = var13 + (var3->unknown_2_0_ * 12 + 0x70);
            Struct_ov017_02196430* var27 = (Struct_ov017_02196430*)var1->GetMaybeFieldMonsterByIndex(var12);
            if (var27 == NULL) {
                continue;
            }
            if (var27->unknown_be_ != 2 && ((var27->unknown_17d_ & 2) || (var27->unknown_17d_ & 4))) {
                int var28;
                int var29 = var4->unknown_0_.GetHeight();
                int var30 = var27->unknown_0_.GetHeight();
                if (var4->unknown_0_.position_.y + var29 < var27->unknown_0_.position_.y ||
                    var27->unknown_0_.position_.y + var30 < var4->unknown_0_.position_.y) {
                    var28 = 0;
                } else {
                    int var31 = (var4->unknown_0_.GetRadius() >> 1) + (GetFieldMonsterSize_02077a20((Struct_02077788_2*)var27) >> 1);
                    int var32 = Vector3fix_Distance(&var4->unknown_0_.position_, &var27->unknown_0_.position_);
                    Vector3fix_Subtract(&var4->unknown_0_.position_, &var27->unknown_0_.position_, &var21);
                    Vector3fix_Normalize(&var21, &var21);
                    if (var32 < var31) {
                        Vector3fixMultiplyScalar(&var21, var31, &var20);
                        Vector3fix_Add(&var27->unknown_0_.position_, &var20, &var19);
                        var4->unknown_0_.position_.x = var19.x;
                        var4->unknown_0_.position_.y = var19.y;
                        var4->unknown_0_.position_.z = var19.z;
                    }
                    var28 = var32 < var31 + 0x1000;
                }
                if (var28 && IsNotLocalWirelessGuest_0202c508(var2)) {
                    ResetInteractionPrompt_ov017_0219a674((unsigned char*)&var15);
                    var15.unknown_0_ = 9;
                    var15.unknown_2_ = var27->unknown_0_.unknown_4_;
                    var15.unknown_10_ = GetAbsoluteAngleToTarget_ov017_021a4754(&var4->unknown_0_.position_, (short)var4->unknown_0_.rotation_.y, &var27->unknown_0_.position_);
                    if (var15.unknown_10_ < 0x1922) {
                        SubmitInteractionPrompt_ov017_0219b33c(var0, &var15);
                    }
                }
                continue;
            }
            if (var27->unknown_be_ != 2) {
                if (var27->unknown_17d_ & 1) {
                    continue;
                }
#if !defined(jpn)
                if (func_ov017_0219735c((unsigned char*)var0, var27->unknown_16a_)) {
                    continue;
                }
#endif
                if (!((unsigned char)(var27->unknown_17d_ & 8) &&
                      IsInParty_02086ef0(var8, func_020795cc((unsigned char*)var27)))) {
                    if (var14 != 0) {
                        continue;
                    }
                    if (!AreObjectsTouching_ov017_02196fc8((GameObject*)var4, (GameObject*)var27, 0)) {
                        continue;
                    }
                }
            } else {
                if (!AreObjectsTouching_ov017_02196fc8((GameObject*)var4, (GameObject*)var27, 0x1000)) {
                    continue;
                }
                if (!var27->unknown_0_.IsVisible()) {
                    continue;
                }
                ResetInteractionPrompt_ov017_0219a674((unsigned char*)&var16);
                var16.unknown_0_ = 0xe;
                SubmitInteractionPrompt_ov017_0219b33c(var0, &var16);
                if (g_keyManager.TestKeysPressed(1) == 0 && var0->unknown_42e6_ == 0) {
                    continue;
                }
                if (IsPerformingGesture_020535c8((signed char*)var4)) {
                    continue;
                }
                var25 = 1;
            }
            if (var27->unknown_0_.GetInheritedAlpha() != 0x1f) {
                continue;
            }
            if (var27->unknown_be_ == 6) {
                continue;
            }
            if (!var27->unknown_0_.IsVisible()) {
                continue;
            }
            if (var9 != var27->unknown_0_.GetField06()) {
                continue;
            }
            if (var25 == 0 && (var27->unknown_17d_ & 8)) {
                if (!IsInParty_02086ef0(var8, func_020795cc((unsigned char*)var27))) {
                    continue;
                }
            }
            if (var27->unknown_130_ == 0 && !(var27->unknown_17d_ & 8)) {
                continue;
            }
            if (var27->unknown_130_ != 8 && var27->unknown_130_ != 9 && var27->unknown_130_ != 0) {
                var27->unknown_166_ = GetProtagonistObjectIndex_020100a8(var1);
                SetFieldMonsterState_02076ccc(var27, 8);
            }
            var26 = var27->unknown_16a_;
            var23 = 1;
            if (9007.6f < (float)GetAbsoluteAngleToTarget_ov017_021a4754(&var27->unknown_0_.position_, (short)var27->unknown_0_.rotation_.y, &var4->unknown_0_.position_)) {
                var11 = 1;
                break;
            }
            if (9007.6f < (float)GetAbsoluteAngleToTarget_ov017_021a4754(&var4->unknown_0_.position_, (short)var4->unknown_0_.rotation_.y, &var27->unknown_0_.position_)) {
                var11 = 2;
            }
            break;
        }
    }

    unsigned short var33 = func_ov017_021971c4(var0);
    if (var33 != 0) {
        ResetInteractionPrompt_ov017_0219a674((unsigned char*)&var17);
        var17.unknown_0_ = 0xe;
        SubmitInteractionPrompt_ov017_0219b33c(var0, &var17);
    }
    if (!IsPerformingGesture_020535c8((signed char*)var4) &&
        (g_keyManager.TestKeysPressed(1) != 0 || var0->unknown_42e6_ != 0) && var33 != 0) {
        var23 = 1;
        var25 = 1;
        var26 = var33;
        if ((unsigned int)(var6->unknown_0_ - 0x170c) <= 3) {
            var10 = 1;
        }
    }
    if (var23) {
        if (var26 < 1 || var26 > 0x8004) {
            var23 = 0;
        }
    }
    if (var23 && var25 && IsNotLocalWirelessGuest_0202c508(var2)) {
        Struct_ov017_02196430_6* var34 = FindBattleJoinRecord_0207d9bc(GetBattleJoinTable_0207d78c(), var26);
        if (var34 != NULL && var34->unknown_4_ < 0) {
            var23 = 0;
        }
    }
    if (IsLocalWirelessGuest_0202c540(var2) && IsQueueEmpty_02046b08((void**)var0->unknown_36fc_) && var0->unknown_44ae_ != 0) {
        var26 = var0->unknown_44ae_;
        var0->unknown_44ae_ = 0;
        var0->unknown_44b0_ = 0;
        var23 = 1;
        var25 = 1;
        var12 = -1;
    }
    if (var23) {
        ResetBattleManager_ov017_021b6f18(var0->unknown_3718_);
        func_ov017_02196c08((unsigned char*)&var18);
        var18.unknown_0_ = 1;
        if (var10) {
            var18.unknown_e_ = 1;
        }
        var18.unknown_1_ = GetProtagonistObjectIndex_020100a8(var1);
        var18.unknown_4_ = var26;
        var18.unknown_2_ = var12;
        SetTreasureMapBossFlags_ov017_021b6e70(&var18, var12);
        if (var25) {
            var18.unknown_f_ = 0;
        } else {
            var18.unknown_f_ = RollSurpriseSide_ov017_021970a0(var11);
        }
        GameObject* var35 = var1->GetMaybeFieldMonsterByIndex(var12);
        if (var35 != NULL) {
            var22 = data_ov017_021d6438;
            unsigned char* var36 = var22.unknown_0_;
            for (int var37 = 0; var37 < 3; var37++, var36++) {
                if (*var36 == var35->obj3D_.unknown_2_) {
                    var18.unknown_f_ = 0;
                    break;
                }
            }
        }
        var18.unknown_14_ = var25;
        var18.unknown_12_ = var7->timeOfDayIndex_;
        ApplyBattleRequest_ov017_021b7104(var0->unknown_3718_, &var18);
        AppendToQueue_020469b4((Queue_0201bdac_2*)var0->unknown_36fc_, (QueueNode_0201bdac*)var0->unknown_3718_);
        return 1;
    }
    return 0;
}
