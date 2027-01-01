#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021e57e0 {
    unsigned int id_0_0_ : 12;
    unsigned int unknown_1_4_ : 20;
};

struct Struct_ov024_021e57e0_2 {
    char unknown_0_[4];
    struct Struct_ov024_021e57e0 idWord_4_;
};

struct Struct_ov024_021e57e0_3 {
    char unknown_0_[0x14];
    unsigned char redirectKinds_14_[3];
    unsigned char indexCount_17_;
};

struct BattleAction_ov000_0215440c;

struct Struct_ov024_021e57e0_4 {
    int unknown_0_;
    struct BattleAction_ov000_0215440c* pCurrentAction_4_;
    void* pActor_8_;
    char unknown_c_[4];
    void* pBattle_10_;
};

struct ActionResult_ov000_021584e8;

extern "C" struct Struct_ov024_021e57e0_3* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" short ApplyDamage_ov000_0215a004(void* battle, int attackerIndex, int targetIndex, int damage, unsigned long long* resultFlags, struct Struct_ov024_021e57e0_2* actionData, int isCriticalHit, int defeatFlags);
extern "C" struct ActionResult_ov000_021584e8* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" int IsActionResultFlagSet_ov000_02159f18(void* battle, unsigned long long flags, int flagIndex);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResult_ov000_0215ccbc(int battle, struct ActionResult_ov000_021584e8* result, GameObject* combatant,
                            short amount, short currHP, short currMP, unsigned long long flags, unsigned char isCriticalHit);
extern "C" void AppendActorResult_ov000_0215fe84(void* actor, void* result, int listIndex);

static inline short inline_ov024_021e57e0(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.currMP; }

// USA: ApplyRecoilDamageToActor_ov024_021e57e0
extern "C" ARM void ApplyRecoilDamageToActor_ov024_021e57e0(struct Struct_ov024_021e57e0_4* actionRunner, int actorIndex, struct Struct_ov024_021e57e0_2* actionData) {
    GameObject* actor = GetCombatantByID((int)actionRunner->pBattle_10_, actorIndex);
    if (!actor) return;
    if (actionData->idWord_4_.id_0_0_ == 0xaf) {
        struct Struct_ov024_021e57e0_3* firstTarget = GetActionTarget_ov000_021600f8(actionRunner->pCurrentAction_4_, 0);
        for (int i = 1; i < firstTarget->indexCount_17_; i++) {
            if (firstTarget->redirectKinds_14_[i] == 3) return;
        }
    }
    int messageId;
    struct ActionResult_ov000_021584e8* result;
    int defeatMessageId;
    short currHP;
    int recoilDamage;
    recoilDamage = *(int*)((char*)actionRunner->pBattle_10_ + 0x8e38);
    unsigned long long resultFlags = 0;
    currHP = ApplyDamage_ov000_0215a004(actionRunner->pBattle_10_, actorIndex, actorIndex, recoilDamage, &resultFlags, actionData, 0, 0);
    result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return;
    if (recoilDamage > 0) messageId = 0x1b4; else messageId = 0x165;
    defeatMessageId = 0;
    if (IsActionResultFlagSet_ov000_02159f18(actionRunner->pBattle_10_, resultFlags, 2)) {
        if (actionData->idWord_4_.id_0_0_ == 0xaf) defeatMessageId = 0x1b3; else defeatMessageId = 0x117;
    }
    if (messageId) AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    if (defeatMessageId) AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, defeatMessageId);
    SetActionResult_ov000_0215ccbc((int)actionRunner->pBattle_10_, result, actor, recoilDamage, currHP, inline_ov024_021e57e0(actor), resultFlags, 0);
    AppendActorResult_ov000_0215fe84(actionRunner->pActor_8_, result, 2);
    ((unsigned char*)actionRunner->pBattle_10_)[0x8e02]++;
}
