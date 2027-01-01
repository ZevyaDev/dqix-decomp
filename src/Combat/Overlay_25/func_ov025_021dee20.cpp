#if defined(jpn)
enum { Enum_ov025_021dee20_30476 = 0x78fc };
#else
enum { Enum_ov025_021dee20_30476 = 0x770c };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

struct Struct_ov025_021ded50_2 {
    unsigned short combatantIndex_0_;
    unsigned short actionId_2_;
    unsigned short messageId_4_;
};

struct Struct_ov025_021ded50;
struct Struct_ov000_0215fef0;

extern "C" int DequeueMessageAction_ov025_021deda0(struct Struct_ov025_021ded50* battleScene, struct Struct_ov025_021ded50_2* destination);
extern "C" void InitBattleAction_ov000_02160030(void* action);
extern "C" void InitActionActor_ov000_0215fe64(void* actor);
extern "C" void InitActionTarget_ov000_0215fef0(struct Struct_ov000_0215fef0* target);

struct Struct_ov025_021dee20_2 {
    unsigned short actionId_0_;
    unsigned char unknown_2_[0x8 - 0x2];
    unsigned char actorCount_8_;
    unsigned char targetCount_9_;
    unsigned char unknown_a_[0xb - 0xa];
    unsigned char flags_b_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pFirstActor_10_;
    void* pFirstTarget_14_;
    unsigned short messageId_18_;
};

struct Struct_ov025_021dee20_3 {
    unsigned char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
    unsigned short currHP_22_;
    unsigned short currMP_24_;
    unsigned char unknown_26_[0x30 - 0x26];
    int pNext_30_;
};

struct Struct_ov025_021dee20 {
    unsigned char unknown_0_[0xe];
    unsigned short combatantIndex_e_;
    unsigned char unknown_10_[0x20 - 0x10];
    int pNext_20_;
};

// USA: func_ov025_021dee20
extern "C" ARM void func_ov025_021dee20(void* arg0) {
    struct Struct_ov025_021ded50_2 var0;
    if (!DequeueMessageAction_ov025_021deda0((struct Struct_ov025_021ded50*)arg0, &var0)) {
        return;
    }

    SafeAllocator* var1 = (SafeAllocator*)((char*)arg0 + 0x30);
    struct Struct_ov025_021dee20_2* var2 = (struct Struct_ov025_021dee20_2*)var1->Allocate(0x28);
    if (!var2) {
        return;
    }
    InitBattleAction_ov000_02160030(var2);
    var2->actionId_0_ = var0.actionId_2_;

    GameState* var3 = GameState::GetInstance();
    GameObject* var4 = var3->GetCombatantByIndex(var0.combatantIndex_0_);
    if (!var4) {
        return;
    }

    var2->actorCount_8_ = 1;
    var2->pFirstActor_10_ = var1->Allocate(0x34);
    void* var5 = var2->pFirstActor_10_;
    if (!var5) {
        return;
    }
    InitActionActor_ov000_0215fe64(var5);
    ((struct Struct_ov025_021dee20_3*)var5)->pNext_30_ = 0;
    ((struct Struct_ov025_021dee20_3*)var2->pFirstActor_10_)->combatantIndex_20_ = var0.combatantIndex_0_;
    ((struct Struct_ov025_021dee20_3*)var2->pFirstActor_10_)->currHP_22_ = var4->currentStats_->primaryStats.currHP;
    ((struct Struct_ov025_021dee20_3*)var2->pFirstActor_10_)->currMP_24_ = var4->currentStats_->primaryStats.currMP;
    var2->targetCount_9_ = 1;

    var2->pFirstTarget_14_ = var1->Allocate(0x24);
    void* var6 = var2->pFirstTarget_14_;
    if (!var6) {
        return;
    }
    InitActionTarget_ov000_0215fef0((struct Struct_ov000_0215fef0*)var6);
    ((struct Struct_ov025_021dee20*)var6)->pNext_20_ = 0;
    ((struct Struct_ov025_021dee20*)var2->pFirstTarget_14_)->combatantIndex_e_ = var0.combatantIndex_0_;
    var2->messageId_18_ = var0.messageId_4_;
    var2->flags_b_ |= 4;

    *(void**)((char*)arg0 + Enum_ov025_021dee20_30476) = var2;
}
