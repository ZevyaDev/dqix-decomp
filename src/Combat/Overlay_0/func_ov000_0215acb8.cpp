#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject* combatant);

struct Struct_ov000_0215acb8 {
    unsigned short unknown_0_;
    char unknown_2_[0x28 - 0x2];
};

struct Struct_ov000_0215acb8_2 {
    char unknown_0_[0x1c];
    short unknown_1c_;
    short unknown_1e_;
    unsigned short unknown_20_;
    unsigned short unknown_22_;
    unsigned short unknown_24_;
    char unknown_26_[0x30 - 0x26];
    int pNext_30_;
};

struct Struct_ov000_0215acb8_3 {
    char unknown_0_[0xe];
    short combatantIndex_e_;
    char unknown_10_[0x17 - 0x10];
    unsigned char combatantCount_17_;
    char unknown_18_[0x24 - 0x18];
};

struct ActionResult_ov000_021584e8 {
    char unknown_0_[0x20];
    int unknown_20_;
};

struct Struct_ov000_0215acb8_4 {
    char unknown_0_[0x7770];
    struct Struct_ov000_0215acb8 unknown_7770_[0x10];
    struct Struct_ov000_0215acb8_2 unknown_79f0_[0x10];
    struct Struct_ov000_0215acb8_3 unknown_7d30_[0x10];
    struct ActionResult_ov000_021584e8 unknown_7f70_[0x10];
    char unknown_81b0_[0x8e0f - 0x81b0];
    unsigned char unknown_8e0f_;
};

extern "C" void InitBattleAction_ov000_02160030(void* action);
extern "C" void InitActionTarget_ov000_02157cdc(void* target);
extern "C" void SetActionResult_ov000_0215ccbc(int battle, struct ActionResult_ov000_021584e8* result, GameObject* combatant,
                            short amount, short currHP, short currMP, unsigned long long flags, unsigned char isCriticalHit);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void AppendTargetResult_ov000_0215ffc4(void* target, void* result, int listIndex);

struct BattleAction_ov000_0215767c_7;
struct ActionActor_ov000_0215767c_6;
extern "C" void AppendActionActor_ov000_02160068(struct BattleAction_ov000_0215767c_7* action, struct ActionActor_ov000_0215767c_6* actor);
struct BattleAction_ov000_0215767c_5;
struct ActionTarget_ov000_0215767c_4;
extern "C" void AppendActionTarget_ov000_021600cc(struct BattleAction_ov000_0215767c_5* action, struct ActionTarget_ov000_0215767c_4* target);

// USA: func_ov000_0215acb8
extern "C" ARM void func_ov000_0215acb8(struct Struct_ov000_0215acb8_4* arg0, int arg1, short arg2, short arg3) {
    if (arg0->unknown_8e0f_ >= 0x10) {
        return;
    }
    GameObject* var0 = GameState::GetInstance()->GetCombatantByIndex(arg1);
    if (var0 == NULL) {
        return;
    }
    if (IsDead_02010088((struct Struct_02010088*)var0)) {
        return;
    }
    if (HasLeftBattle_ov000_02153c0c(var0)) {
        return;
    }
    struct Struct_ov000_0215acb8* var1 = &arg0->unknown_7770_[arg0->unknown_8e0f_];
    InitBattleAction_ov000_02160030(var1);
    struct Struct_ov000_0215acb8_2* var2 = &arg0->unknown_79f0_[arg0->unknown_8e0f_];
    memset(var2, 0, 0x30);
    var2->unknown_1c_ = -1;
    var2->pNext_30_ = 0;
    struct Struct_ov000_0215acb8_3* var3 = &arg0->unknown_7d30_[arg0->unknown_8e0f_];
    InitActionTarget_ov000_02157cdc(var3);
    struct ActionResult_ov000_021584e8* var4 = &arg0->unknown_7f70_[arg0->unknown_8e0f_];
    memset(var4, 0, 0x20);
    var4->unknown_20_ = 0;
    var1->unknown_0_ = 0x3af;
    var2->unknown_20_ = arg1;
    var2->unknown_22_ = var0->currentStats_->primaryStats.currHP;
    var2->unknown_24_ = var0->currentStats_->primaryStats.currMP;
    SetActionResult_ov000_0215ccbc((int)arg0, var4, var0, -arg2, var0->currentStats_->primaryStats.currHP, arg3, 0x800000000ULL, 0);
    AddActionResultMessage_ov000_0215a88c(arg0, var4, 0x243);
    var3->combatantIndex_e_ = arg1;
    var3->combatantCount_17_ = 1;
    AppendTargetResult_ov000_0215ffc4(var3, var4, 0);
    AppendActionActor_ov000_02160068((struct BattleAction_ov000_0215767c_7*)var1, (struct ActionActor_ov000_0215767c_6*)var2);
    AppendActionTarget_ov000_021600cc((struct BattleAction_ov000_0215767c_5*)var1, (struct ActionTarget_ov000_0215767c_4*)var3);
    arg0->unknown_8e0f_++;
}
