#include "Resource/ActionDataTables.h"
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_ov025_021dffac { char unknown_0_[0x20]; unsigned short unknown_20_; };
struct Struct_ov025_021dffac_2 { char unknown_0_[0xe]; short unknown_e_; };
struct Struct_ov025_021dffac_3 {
    unsigned short unknown_0_; char unknown_2_[0xe]; Struct_ov025_021dffac* unknown_10_; Struct_ov025_021dffac_2* unknown_14_; char unknown_18_[0x10];
};
struct Struct_ov025_021dffac_4 { char unknown_0_[0x821c]; Struct_ov025_021dffac_3 unknown_821c_[77]; int unknown_8e24_; };
#if defined(jpn)
struct Struct_ov025_021dffac_5 { char unknown_0_[0x218]; Struct_ov025_021dffac_4* unknown_29c_; char unknown_21c_[0x57c8-0x21c]; int unknown_55d8_; };
#else
struct Struct_ov025_021dffac_5 { char unknown_0_[0x29c]; Struct_ov025_021dffac_4* unknown_29c_; char unknown_2a0_[0x5338]; int unknown_55d8_; };
#endif
union Struct_ov025_021dffac_6 { Vector3fix unknown_0_; int unknown1_0_[3]; };
struct Struct_ov025_021dffac_7 { unsigned char unknown_0_; char unknown_1_[3]; int unknown_4_; GameObject* pCombatant_8_; };
struct Struct_ov025_021dffac_8 { int unknown_0_, unknown_4_; };
extern "C" int IsAttackAction_ov000_02163690(int);
extern "C" void* FindActionData_02079e2c(char*, int);
extern "C" int func_ov000_021627fc(void*);
extern "C" int func_ov025_021e1048(Struct_ov025_021dffac_4*, Struct_ov025_021dffac_7*);
extern "C" unsigned char GetCombatantCell_020493a4(unsigned char*);
extern "C" unsigned char GetCombatantDestinationCell_020493c8(unsigned char*);
extern "C" unsigned char GetCombatantReservedCell_020493ec(unsigned char*);
extern "C" void SetCombatantCell_02049390(unsigned char*, unsigned char);
extern "C" void SetCombatantDestinationCell_020493b8(unsigned char*, unsigned char);
extern "C" void SetCombatantReservedCell_020493dc(unsigned char*, unsigned char);
extern "C" void func_02049400(unsigned char*, unsigned char);
extern "C" int FindNearestCell_ov025_021e1540(int);
extern "C" Struct_ov025_021dffac_7* func_ov025_021e1010(unsigned char*, int, int);
extern "C" void func_ov025_021e110c(unsigned char*, Struct_ov025_021dffac_7*, int);
extern "C" int func_02048bd0(unsigned char*);
extern "C" Struct_ov025_021dffac_8 GetCellPosition_ov000_0216f74c(int*);
extern "C" void __clear(void*, int);
extern "C" int GetDistanceToSegment_02031468(const Vector3fix*, const Vector3fix*, const Vector3fix*, Vector3fix*);
extern "C" void func_ov025_021e1ff4(unsigned char*, unsigned char, unsigned char*, GameObject*, GameObject*, Struct_ov025_021dffac_7*, int);
extern "C" int func_ov025_021e1f40(GameObject*, int);
extern "C" void func_ov025_021e16c8(Struct_ov025_021dffac_7*, Struct_ov025_021dffac_7*, unsigned char*, Struct_ov025_021dffac_3*, void*, Struct_ov025_021dffac_7*, int);
extern "C" void func_ov025_021e1d54(Struct_ov025_021dffac_7*, unsigned char*);
extern "C" int func_ov025_021e1f08(unsigned char*, unsigned char*);
extern "C" int func_ov000_021628c8(void*, int, int*);
extern "C" int func_ov025_021dfbd4(int);

inline int inline_ov025_021dffac(unsigned char arg0) {
    return arg0 >= 0xc0 && arg0 <= 0xc7;
}
inline int inline_ov025_021dffac_2(unsigned char arg0) {
    return arg0 >= 0xf2;
}

inline Struct_ov025_021dffac_3* inline_ov025_021dffac_3(Struct_ov025_021dffac_4* arg0, int arg1) { return &arg0->unknown_821c_[arg1]; }

// USA: func_ov025_021dffac
extern "C" ARM int func_ov025_021dffac(Struct_ov025_021dffac_5* arg0) {
    GameState* var0 = GameState::GetInstance();
    Struct_ov025_021dffac_4* var1 = arg0->unknown_29c_;
    int var2;
    Struct_ov025_021dffac_3* var3 = inline_ov025_021dffac_3(var1, arg0->unknown_55d8_);
    int var4 = var3->unknown_0_;
    if (IsAttackAction_ov000_02163690(var4)) var4 = 1;
    void* var5 = FindActionData_02079e2c((char*)GetActionTables_020797dc(), (short)var4);
    if (!var5) return 0;
    if (!func_ov000_021627fc(arg0)) return 0;
    Struct_ov025_021dffac_7 var6[12];
    int var7 = func_ov025_021e1048(var1, var6);
    Struct_ov025_021dffac_3* var8 = var1->unknown_821c_;
    int var9 = var1->unknown_8e24_;
    int var10 = arg0->unknown_55d8_;
    for (int var11 = 0; var11 < var7; ++var11) {
        SetCombatantDestinationCell_020493b8((unsigned char*)var6[var11].pCombatant_8_, GetCombatantCell_020493a4((unsigned char*)var6[var11].pCombatant_8_));
        func_02049400((unsigned char*)var6[var11].pCombatant_8_, 0xff);
    }
    for (int var12 = 0; var12 < var7; ++var12) {
        GameObject* var13 = var6[var12].pCombatant_8_;
        int var14 = GetCombatantCell_020493a4((unsigned char*)var13);
        if (var14 == GetCombatantReservedCell_020493ec((unsigned char*)var13))
            SetCombatantCell_02049390((unsigned char*)var13, (unsigned char)FindNearestCell_ov025_021e1540(var13->obj3D_.unknown_4_));
    }
    var2 = 0;
    if (var3->unknown_10_) var2 = var3->unknown_10_->unknown_20_;
    Struct_ov025_021dffac_7* var15 = func_ov025_021e1010((unsigned char*)var6, var7, var2);
    if (!var15) return 0;
    int var16 = -1;
    if (var3->unknown_14_) var16 = var3->unknown_14_->unknown_e_;
    Struct_ov025_021dffac_7* var17 = func_ov025_021e1010((unsigned char*)var6, var7, var16);
    if (!var17) return 0;
    if (var2 == var16) return 1;
    unsigned char var18[81];
    unsigned char var19[81];
    unsigned char var20[12];
    int var21[12];
    Struct_ov025_021dffac_6 var22;
    Struct_ov025_021dffac_6 var23;
    Struct_ov025_021dffac_6 var24;
    Struct_ov025_021dffac_6 var25;
    memset(var18, 0, sizeof(var18));
    memset(var20, 0, sizeof(var20));
    Struct_ov025_021dffac_3* var26;
    Struct_ov025_021dffac_3* var27;
    int var28;
    Struct_ov025_021dffac_7* var29;
    Struct_ov025_021dffac* var30;
    for (int var31 = var10; var31 < var9; ++var31) {
        func_ov025_021e110c(var18, var6, var7);
        var26 = &var8[var31];
        var30 = var26->unknown_10_;
        if (!var30 || !var26->unknown_14_) continue;
        int var32 = var30->unknown_20_;
        unsigned char var33 = var32;
        if (inline_ov025_021dffac(var33)) var33 -= 0xbc;
        if (var33 < 12) {
            if (var20[var33]) continue;
            var20[var33] = 1;
        }
        GameObject* var34 = var0->GetCombatantByIndex(var32);
        if (!var34) continue;
        if (var10 == var31) {
            GameObject* var35 = var0->GetCombatantByIndex(var16);
            unsigned short var36 = var26->unknown_0_;
            if (var34 && var35 && func_02048bd0((unsigned char*)var34) && (unsigned int)(var36 - 9) <= 2) {
                COPY_ARRAY(var25.unknown1_0_, ((const Struct_ov025_021dffac_6*)&var34->obj3D_.position_)->unknown1_0_);
                COPY_ARRAY(var24.unknown1_0_, ((const Struct_ov025_021dffac_6*)&var35->obj3D_.position_)->unknown1_0_);
                int var37 = 0;
                for (int var38 = 0; var38 < 81; ++var38) {
                    if (var38 % 18 == 17) continue;
                    Struct_ov025_021dffac_8 var39 = GetCellPosition_ov000_0216f74c(&var38);
                    __clear(&var22, 12);
                    var22.unknown_0_.x = var39.unknown_0_;
                    var22.unknown_0_.z = var39.unknown_4_;
                    if (GetDistanceToSegment_02031468(&var25.unknown_0_, &var24.unknown_0_, &var22.unknown_0_, &var23.unknown_0_) < 0x1800)
                        var19[var37++] = var38;
                }
                func_ov025_021e1ff4(var19, (unsigned char)var37, var18, var34, var35, var6, var7);
            }
        }
        if (!func_ov025_021e1f40(var34, var16)) continue;
        if (var10 == var31) {
            func_ov025_021e16c8(var15, var17, var18, &var8[var10], var5, var6, var7);
            func_02049400((unsigned char*)var15->pCombatant_8_, GetCombatantDestinationCell_020493c8((unsigned char*)var17->pCombatant_8_));
        } else {
            Struct_ov025_021dffac_7* var40 = func_ov025_021e1010((unsigned char*)var6, var7, var30->unknown_20_);
            if (var40 && var40->unknown_4_) func_ov025_021e1d54(var40, var18);
            else if (var40 && GetCombatantCell_020493a4((unsigned char*)var40->pCombatant_8_) != 0xff) {
                int var41 = func_ov025_021e1f08((unsigned char*)var40->pCombatant_8_, (unsigned char*)var26);
                Struct_ov025_021dffac_7* var42 = func_ov025_021e1010((unsigned char*)var6, var7, var41);
                if (!var42) continue;
                func_ov025_021e16c8(var40, var42, var18, &var8[var10], var5, var6, var7);
                func_02049400((unsigned char*)var40->pCombatant_8_, GetCombatantDestinationCell_020493c8((unsigned char*)var42->pCombatant_8_));
            }
        }
    }
    for (int var43 = 0; var43 < var10; ++var43) {
        func_ov025_021e110c(var18, var6, var7);
        var27 = &var8[var43];
        if (!var27->unknown_10_ || !var27->unknown_14_) continue;
        var28 = func_ov000_021628c8(arg0, var43, var21);
        for (int var44 = 0; var44 < var28; ++var44) {
            int var45 = var21[var44];
            unsigned char var46 = var45;
            if (inline_ov025_021dffac(var46)) var46 -= 0xbc;
            if (var46 < 12) {
                if (var20[var46]) continue;
                var20[var46] = 1;
            }
            var29 = func_ov025_021e1010((unsigned char*)var6, var7, var45);
            GameObject* var47 = var0->GetCombatantByIndex(var45);
            if (!var47 || !var29 || !func_ov025_021e1f40(var47, var16)) continue;
            unsigned char var48 = GetCombatantReservedCell_020493ec((unsigned char*)var47);
            if (var48 < 81 && (!inline_ov025_021dffac_2(var18[var48]) || var18[var48] == func_ov025_021dfbd4(var47->obj3D_.unknown_4_)))
                SetCombatantDestinationCell_020493b8((unsigned char*)var47, var48);
            else func_ov025_021e1d54(var29, var18);
            SetCombatantReservedCell_020493dc((unsigned char*)var47, 0xff);
            int var49 = func_ov025_021e1f08((unsigned char*)var47, (unsigned char*)var27);
            GameObject* var50 = var0->GetCombatantByIndex(var49);
            if (var50) func_02049400((unsigned char*)var47, GetCombatantDestinationCell_020493c8((unsigned char*)var50));
        }
    }
    return 1;
}
