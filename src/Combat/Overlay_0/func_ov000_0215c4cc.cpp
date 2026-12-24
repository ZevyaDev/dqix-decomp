#include <globaldefs.h>
#include <GameState/GameState.h>
#include <std_library_functions.h>

struct BattleAction_ov000_0215767c_7 { short unknown_0_; char unknown_2_[0x26]; };
struct BattleAction_ov000_0215767c_5;
struct ActionActor_ov000_0215767c_6 { char unknown_0_[0x1c]; short unknown_1c_; char unknown_1e_[2]; short unknown_20_; unsigned short unknown_22_; unsigned short unknown_24_; char unknown_26_[0xa]; ActionActor_ov000_0215767c_6* pNext_30_; };
struct ActionTarget_ov000_0215767c_4 { char unknown_0_[0xe]; short unknown_e_; char unknown_10_[7]; unsigned char unknown_17_; char unknown_18_[8]; ActionTarget_ov000_0215767c_4* pNext_20_; };
struct ActionResult_ov000_021584e8 { char unknown_0_[0x20]; ActionResult_ov000_021584e8* unknown_20_; };
struct Struct_ov000_0215a908 { char unknown_0_[0x8e00]; unsigned char unknown_8e00_; unsigned char unknown_8e01_; unsigned char unknown_8e02_; char unknown_8e03_[0x21]; int unknown_8e24_; };
struct Struct_ov000_0215a908_2 { char unknown_0_[0x2e]; short unknown_2e_; };
struct Struct_02010088;
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(Struct_ov000_0215a908*, short*, int, int);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState*, int);
extern "C" int func_ov000_02155154(GameObject*);
extern "C" int IsDead_02010088(Struct_02010088*);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject*);
extern "C" void SetEnemyRageSubsided_020488cc(unsigned char*, int);
extern "C" void ClearRage_02088e64(unsigned char*);
extern "C" void* GetNextBattleAction_ov000_0215e9d8(void*);
extern "C" void InitBattleAction_ov000_02160030(void*);
extern "C" void* GetNextActionActor_ov000_0215e918(void*);
extern "C" void* GetNextActionTarget_ov000_0215e938(void*);
extern "C" void InitActionTarget_ov000_02157cdc(void*);
extern "C" ActionResult_ov000_021584e8* GetNextActionResult_ov000_0215e958(Struct_ov000_0215a908*);
extern "C" void SetActionResult_ov000_0215ccbc(int, ActionResult_ov000_021584e8*, GameObject*, short, short, short, unsigned long long, unsigned char);
extern "C" void AddActionResultMessage_ov000_0215a88c(void*, void*, int);
extern "C" void AppendTargetResult_ov000_0215ffc4(void*, void*, int);
extern "C" void AppendActionActor_ov000_02160068(BattleAction_ov000_0215767c_7*, ActionActor_ov000_0215767c_6*);
extern "C" void AppendActionTarget_ov000_021600cc(BattleAction_ov000_0215767c_5*, ActionTarget_ov000_0215767c_4*);
extern short gInitialEnemyCombatantIndices_ov000_02182c24[8];
static inline short inline_ov000_0215a908(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return ((Struct_ov000_0215a908_2*)arg0->currentStats_)->unknown_2e_; }
static inline short inline_ov000_0215a908_2(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.currHP; }
static inline short inline_ov000_0215a908_3(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.currMP; }
static inline short inline_ov000_0215c4cc(short* arg0, int arg1) { SDK_NULL_ASSERT(arg0); return arg0[arg1]; }

// USA: func_ov000_0215c4cc
extern "C" ARM void func_ov000_0215c4cc(Struct_ov000_0215a908* arg0) {
    short var0[8];
    unsigned short* var1 = (unsigned short*)gInitialEnemyCombatantIndices_ov000_02182c24;
    int var2 = 8;
    unsigned short* var3 = (unsigned short*)var0;
    do { *var3 = *var1++; var3++; } while (--var2);
    int var4 = CollectEnemyCombatantIndices_ov000_0215eb1c(arg0, var0, 8, 1);
    for (int var5 = 0; var5 < var4; var5++) {
        short var6 = inline_ov000_0215c4cc(var0, var5);
        GameObject* var7 = GetEnemyByIndex_0200fea4(GameState::GetInstance(), var6);
        if (!var7 || !func_ov000_02155154(var7)) continue;
        short var8 = inline_ov000_0215a908(var7);
        GameObject* var9 = GameState::GetInstance()->GetCombatantByIndex(var8);
        if (var9 && !IsDead_02010088((Struct_02010088*)var9) && !HasLeftBattle_ov000_02153c0c(var9)) continue;
        SetEnemyRageSubsided_020488cc((unsigned char*)var7, 1);
        ClearRage_02088e64((unsigned char*)var7->currentStats_);
        BattleAction_ov000_0215767c_7* var10 = (BattleAction_ov000_0215767c_7*)GetNextBattleAction_ov000_0215e9d8(arg0);
        if (!var10) continue;
        InitBattleAction_ov000_02160030(var10);
        ActionActor_ov000_0215767c_6* var11 = (ActionActor_ov000_0215767c_6*)GetNextActionActor_ov000_0215e918(arg0);
        if (!var11) continue;
        memset(var11, 0, 0x30);
        var11->unknown_1c_ = -1;
        var11->pNext_30_ = 0;
        ActionTarget_ov000_0215767c_4* var12 = (ActionTarget_ov000_0215767c_4*)GetNextActionTarget_ov000_0215e938(arg0);
        if (!var12) continue;
        InitActionTarget_ov000_02157cdc(var12);
        ActionResult_ov000_021584e8* var13 = GetNextActionResult_ov000_0215e958(arg0);
        if (!var13) continue;
        memset(var13, 0, 0x20);
        var13->unknown_20_ = 0;
        var10->unknown_0_ = 0x3ab;
        var11->unknown_20_ = var0[var5];
        var11->unknown_22_ = var7->currentStats_->primaryStats.currHP;
        var11->unknown_24_ = var7->currentStats_->primaryStats.currMP;
        SetActionResult_ov000_0215ccbc((int)arg0, var13, var7, 0, inline_ov000_0215a908_2(var7), inline_ov000_0215a908_3(var7), 0, 0);
        AddActionResultMessage_ov000_0215a88c(arg0, var13, 0x164);
        var12->unknown_e_ = var0[var5];
        var12->unknown_17_ = 1;
        AppendTargetResult_ov000_0215ffc4(var12, var13, 0);
        arg0->unknown_8e02_++;
        AppendActionActor_ov000_02160068(var10, var11);
        AppendActionTarget_ov000_021600cc((BattleAction_ov000_0215767c_5*)var10, var12);
        arg0->unknown_8e24_++;
        arg0->unknown_8e00_++;
        arg0->unknown_8e01_++;
        arg0->unknown_8e02_++;
    }
}
