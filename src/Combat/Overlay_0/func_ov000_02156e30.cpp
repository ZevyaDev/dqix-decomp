#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_02000c9c_30 {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    unsigned char* pPartyMemberData_150_;
};

struct Struct_ov000_02156e30 {
    char unknown_0_[0x2cc];
    short shieldItemId_2cc_;
};

struct Struct_ov000_02156e30_2 {
    char unknown_0_[4];
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    char unknown_8_[0x10 - 8];
    unsigned int flags_10_;
};

extern "C" Struct_ov000_02156e30* func_02053c6c(unsigned char* gameObject);
extern "C" int IsUnblockableWeaponEquipped_02085154(unsigned char* memberData);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);
extern "C" int IsCombatantIncapacitated_ov000_02155f9c(struct Random* battle, int combatantIndex, int isConfusionCounted);
extern "C" float GetCombatantBlockChance_ov000_02156118(struct Random* battle, int combatantIndex);

static inline unsigned char* inline_ov000_02156cc4(GameObject* arg0) {
    return ((Struct_02000c9c_30*)arg0)->pPartyMemberData_150_;
}

static inline int inline_ov000_02156cc4_2(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: RollBlock_ov000_02156e30
extern "C" ARM int RollBlock_ov000_02156e30(struct Random* battle, int attackerIndex, int targetIndex, Struct_ov000_02156e30_2* actionData) {
    GameState* gameState = GameState::GetInstance();
    if (!(actionData->flags_10_ & 0x40)) {
        return 0;
    }
    if (IsCombatantIncapacitated_ov000_02155f9c(battle, targetIndex, 0) != 0) {
        return 0;
    }
    if (inline_ov000_02156cc4_2(attackerIndex)) {
        GameObject* attacker = GetPartyMemberBaseByIndex_0200ff1c(gameState, attackerIndex);
        if (attacker != NULL && (actionData->flags_10_ & 0x80000)) {
            if (IsUnblockableWeaponEquipped_02085154(inline_ov000_02156cc4(attacker))) {
                return 0;
            }
        }
    }
    if (GameState::GetInstance()->GetCombatantByIndex(targetIndex) == NULL) {
        return 0;
    }
    float blockChance = GetCombatantBlockChance_ov000_02156118(battle, targetIndex);
    if (inline_ov000_02156cc4_2(targetIndex) && (actionData->id_4_0_ == 0xf4 || actionData->id_4_0_ == 0xf5)) {
        GameObject* targetMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), targetIndex);
        Struct_ov000_02156e30* memberData = func_02053c6c((unsigned char*)targetMember);
        if (targetMember != NULL && memberData != NULL && memberData->shieldItemId_2cc_ > 0) {
            if (HasLearnedSkillEntry_02083b00(inline_ov000_02156cc4(targetMember), 0x28)) {
                blockChance = 100.0f;
            }
        }
    }
    return NextRandomMax(battle, 100) < blockChance;
}
