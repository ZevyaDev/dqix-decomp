#include <globaldefs.h>
#include "GameState/GameState.h"

struct BattleAction_ov000_0215440c_2;
struct BattleAction_ov000_0215440c;
struct ActionActor_ov000_02160094 { char unknown_0_[0x20]; unsigned short combatantIndex_20_; };
struct ActionTarget_ov000_021600f8 { char unknown_0_[0xe]; short unknown_e_; };
struct Struct_ov025_021ef9a8 { int unknown_0_[6]; };
struct Struct_ov025_021ef988_24 { char unknown_0_[0x20]; int unknown_20_; };
struct Struct_ov025_021e6a08 { int unknown_0_, unknown_4_, unknown_8_; };
struct Combatant_02048c90;
struct Struct_02010604 { Object3D unknown_0_; char unknown_ac_[0x14]; unsigned char unknown_c0_; };
struct Struct_ov023_021f2a48 { char unknown_0_[0x14]; unsigned int unknown_14_; };
extern "C" ActionActor_ov000_02160094* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
extern "C" void ResetBACTCommandState_ov025_021e3158(Struct_ov025_021ef9a8*);
extern "C" void StopCombatantSidestep_02049ae4(unsigned char*);
extern "C" int func_02048c10(unsigned char*);
extern "C" int IsAsleep_020882f8(unsigned char*);
extern "C" void FaceGameObject_02033920(GameObject*, int, int);
extern "C" int SetMotion_02033b88(Struct_02010604*, int);
extern "C" void ClearCombatantPath_02048c90(Combatant_02048c90*);
extern Struct_ov025_021ef9a8 data_ov025_021ef9a8;
extern Struct_ov025_021ef988_24 data_ov025_021ef988;

// USA: func_ov025_021e6a08
extern "C" ARM int func_ov025_021e6a08(Struct_ov025_021e6a08* arg0, BattleAction_ov000_0215440c_2* arg1) {
    GameState* var0 = GameState::GetInstance();
    ActionActor_ov000_02160094* var1 = GetActionActor_ov000_02160094(arg1, 0);
    ActionTarget_ov000_021600f8* var2 = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)arg1, 0);
    if (!var1 || !var2) { ResetBACTCommandState_ov025_021e3158(&data_ov025_021ef9a8); return 1; }
    GameObject* var3 = var0->GetCombatantByIndex(var1->combatantIndex_20_);
    GameObject* var4 = var0->GetCombatantByIndex(var2->unknown_e_);
    if (!var3 || !var4) { ResetBACTCommandState_ov025_021e3158(&data_ov025_021ef9a8); return 1; }
    int var5 = 0;
    if (data_ov025_021ef988.unknown_20_ == 0) {
        StopCombatantSidestep_02049ae4((unsigned char*)var3);
        var5 = 1;
        if (!func_02048c10((unsigned char*)var4) && !(((Struct_ov023_021f2a48*)var4->currentStats_)->unknown_14_ & 8) && !IsAsleep_020882f8((unsigned char*)var4->currentStats_)) {
            FaceGameObject_02033920(var4, var1->combatantIndex_20_, var5);
        }
        data_ov025_021ef988.unknown_20_ = 1;
    }
    if (data_ov025_021ef988.unknown_20_ == 1) {
        Vector3i var6 = var3->obj3D_.position_;
        Vector3i var7 = var4->obj3D_.position_;
        int var8 = var3->obj3D_.GetRadius() + var4->obj3D_.GetRadius();
        int var9 = arg0->unknown_8_ + var8 / 2;
        int var10 = Vector3fix_Distance(&var6, &var7);
        if (!var10) { ResetBACTCommandState_ov025_021e3158(&data_ov025_021ef9a8); return 1; }
        if (var10 < var9) { ResetBACTCommandState_ov025_021e3158(&data_ov025_021ef9a8); return 1; }
        Vector3i var11;
        Vector3fix_Subtract(&var7, &var6, &var11);
        var9 = var10 - var9;
        Vector3i var12;
        Vector3fixMultiplyScalar(&var11, fix32_Divide(var9, var10), &var12);
        Vector3i var13;
        Vector3fix_Add(&var6, &var12, &var13);
        Vector3i var14;
        Vector3fix_Subtract(&var13, &var6, &var14);
        Vector3fixMultiplyScalar(&var14, fix32_Divide(0x1000, 0x4000), &var14);
        int var15 = Vector3fix_Length(&var14);
        if (var15 > 0x333) Vector3fixMultiplyScalar(&var14, fix32_Divide(0x333, var15), &var14);
        else if (((Struct_02010604*)var3)->unknown_c0_ != 6) SetMotion_02033b88((Struct_02010604*)var3, 0);
        Vector3i var16;
        Vector3fix_Add(&var6, &var14, &var16);
        var3->obj3D_.position_ = var16;
        if (var9 < 0x28 || (!var5 && ((Struct_02010604*)var3)->unknown_c0_ == 0)) {
            SetMotion_02033b88((Struct_02010604*)var3, 0);
            ResetBACTCommandState_ov025_021e3158(&data_ov025_021ef9a8);
            return 1;
        }
    }
    if (var5) {
        ClearCombatantPath_02048c90((Combatant_02048c90*)var3);
        if (((Struct_02010604*)var3)->unknown_c0_ != 6) SetMotion_02033b88((Struct_02010604*)var3, 1);
    }
    return 0;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
