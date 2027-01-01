#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021e6a90_9 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    unsigned int timedEffectFlags_18_;
    char unknown_1c_[0x21 - 0x1c];
    unsigned char stance_21_;
    char unknown_22_[0x24 - 0x22];
    signed char tensionStage_24_;
    char unknown_25_[0x3e - 0x25];
    unsigned char fireSusceptibility_3e_;
    unsigned char frostSusceptibility_3f_;
    unsigned char wooshSusceptibility_40_;
    unsigned char bangSusceptibility_41_;
    unsigned char earthSusceptibility_42_;
    unsigned char zamSusceptibility_43_;
    unsigned char lifeSusceptibility_44_;
    char unknown_45_[0x58 - 0x45];
    int unknown_58_0_ : 18;
    int spellResistanceBuff_5a_2_ : 3;
    int breathResistanceBuff_5a_5_ : 3;
    int unknown_5b_0_ : 8;
};

struct Struct_ov024_021e6a90_8 {
    unsigned int isGroupAttack_0_0_ : 1;
    unsigned int isAllEnemiesAttack_0_1_ : 1;
    unsigned int unknown_0_2_ : 30;
};

struct Struct_ov024_021e6a90_10 {
    char unknown_0_[0x34];
    unsigned short attack_34_;
};

struct Struct_ov024_021e6a90_11 {
    char unknown_0_[0x134];
    struct Struct_ov024_021e6a90_10* pBaseStats_134_;
    struct Struct_ov024_021e6a90_9* pCurrentStats_138_;
#if defined(jpn)
    char unknown1_13c_[0x144 - 0x13c];
#else
    char unknown_13c_[0x150 - 0x13c];
#endif
    unsigned char* pPartyMemberData_150_;
};

struct Struct_ov024_021e6a90 {
    unsigned int unknown_0_;
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
    unsigned int targetSide_9_0_ : 2;
    unsigned int unknown_9_2_ : 12;
    unsigned int attribute_a_6_ : 5;
    unsigned int unknown_b_3_ : 5;
    unsigned int unknown_c_;
    unsigned int flags_10_;
    unsigned int unknown_14_;
    unsigned int unknown_18_0_ : 5;
    unsigned int effectType_18_5_ : 7;
    unsigned int unknown_19_4_ : 20;
    unsigned int maxDamage_1c_0_ : 14;
    unsigned int unknown_1d_6_ : 18;
    unsigned int unknown_20_[3];
    unsigned int unknown_2c_0_ : 27;
    unsigned int isChainable_2f_3_ : 1;
    unsigned int unknown_2f_4_ : 4;
};

struct Struct_ov024_021e6a90_2 {
    char unknown_0_[0xb];
    unsigned char unknown_b_0_ : 3;
    unsigned char isChainEnded_b_3_ : 1;
    unsigned char unknown_b_4_ : 1;
    unsigned char chainLevel_b_5_ : 3;
};

struct Struct_ov024_021e6a90_3 {
    char unknown_0_[0x1c];
    unsigned char unknown_1c_0_ : 1;
    unsigned char isDodged_1c_1_ : 1;
    unsigned char isShieldBlocked_1c_2_ : 1;
    unsigned char unknown_1c_3_ : 3;
    unsigned char isKnightWatchProtected_1c_6_ : 1;
    unsigned char isCriticalHit_1c_7_ : 1;
};

struct Struct_ov024_021e6a90_4 {
    char unknown_0_[0x8e38];
    int recoilDamage_8e38_;
    char unknown_8e3c_[0x8e83 - 0x8e3c];
    signed char chainCount_8e83_;
    char unknown_8e84_[0x8e94 - 0x8e84];
    unsigned char isLethalHit_8e94_;
};

struct Struct_ov024_021e6a90_5 {
    char unknown_0_[4];
    struct Struct_ov024_021e6a90_2* pCurrentAction_4_;
    char unknown_8_[4];
    struct Struct_ov024_021e6a90_3* pTarget_c_;
    struct Struct_ov024_021e6a90_4* pBattle_10_;
    char unknown_14_[0x47 - 0x14];
    unsigned char spentTension_47_;
    char unknown_48_[0x76 - 0x48];
    unsigned char isOriginalActor_76_;
};

struct Struct_ov024_021e6a90_6 {
    char unknown_0_[0x16c];
    unsigned short levels_16c_[1];
#if defined(jpn)
    char unknown_16e_[0x8b8 - 0x16e];
#else
    char unknown1_16e_[0x950 - 0x16e];
#endif
    int vocation_950_;
};

struct Struct_ov024_021e6a90_11* GetCombatantByID(int, int);
struct GameObject;
extern "C" int HasKnightWatch_ov024_021e7ba8(GameObject*);
struct Struct_ov024_021da670_6;
extern "C" int HasTension_ov024_021da998(Struct_ov024_021da670_6*);
struct Struct_ov024_021dd028_5;
extern "C" int HasSuperHighTension_ov024_021dd260(Struct_ov024_021dd028_5*);
extern "C" float GetTensionMultiplier_02074738(int tensionStage, int isNotPartyMember);
extern "C" int HasEnemyTrait_ov000_02156068(struct Struct_ov024_021e6a90_4* battle, int combatantIndex, int kind, int traitType);
extern "C" struct Struct_ov024_021e6a90_6* GetPartyMemberDataByIndex_ov000_02153710(struct Struct_ov024_021e6a90_4* battle, int combatantIndex);
extern "C" int GetEnemyLevel_ov000_02159dbc(struct Struct_ov024_021e6a90_4* battle, int combatantIndex);
float CalculateTensionBonus(int tension, int level);
struct Struct_ov024_021e6a90_7;
extern "C" int ShouldRollCriticalDamage_ov024_021ea7fc(void*, Struct_ov024_021e6a90_7*, int);
struct Random;
extern "C" float RollCriticalDamage_02074838(int, int, Random*);
extern "C" float GetAttributeSusceptibility_ov000_02156b38(struct Struct_ov024_021e6a90_4* battle, int combatantIndex, int attribute);
extern "C" int GetEquippedWeaponAttributeCode_02085748(unsigned char* memberData);
struct Struct_020886b0;
extern "C" int HasFireFource_020886b0(Struct_020886b0*);
struct Struct_020886f8;
extern "C" int HasFrostFource_020886f8(Struct_020886f8*);
struct Struct_02088740;
extern "C" int HasGaleFource_02088740(Struct_02088740*);
struct Struct_02088788;
extern "C" int HasFunerealFource_02088788(Struct_02088788*);
struct Struct_020887d0;
extern "C" int HasLifeFource_020887d0(Struct_020887d0*);
struct ModifiableCombatStats_02088660;
extern "C" int HasFource_02088660(ModifiableCombatStats_02088660*);
extern "C" float GetWeaponBeastDamageMultiplier_02085968(char*);
extern "C" float GetWeaponDragonDamageMultiplier_02085818(unsigned char* memberData);
extern "C" float GetWeaponBugDamageMultiplier_02085a10(char*);
struct Struct_02085a48;
extern "C" float GetWeaponBirdDamageMultiplier_02085a48(Struct_02085a48*);
extern "C" float GetWeaponPlantDamageMultiplier_020859d8(char*);
extern "C" float GetWeaponMaterialDamageMultiplier_020859a0(char*);
extern "C" float GetWeaponMachineDamageMultiplier_02085930(char*);
extern "C" float GetWeaponZombieDamageMultiplier_02085850(unsigned char* memberData);
extern "C" float GetWeaponDemonDamageMultiplier_020858f8(unsigned char* memberData);
struct Struct_02085a80;
extern "C" float GetWeaponElementalDamageMultiplier_02085a80(Struct_02085a80*);
extern "C" float GetWeaponHumanoidDamageMultiplier_020858c0(unsigned char* memberData);
extern "C" float GetWeaponAquaticDamageMultiplier_02085888(unsigned char* memberData);
extern "C" float GetSpellResistanceMultiplier_020748d0(int spellResistanceBuff);
extern "C" float GetBreathResistanceMultiplier_020748a8(int breathResistanceBuff);
extern "C" float GetStanceDamageMultiplier_02074938(int stance);
extern "C" int HasPincushion_ov024_021e67b0(GameObject*);
struct Party_02048150;
extern "C" int IsInParty_02086ef0(Party_02048150*, int);
extern "C" void IncrementQuestBattleCounter_ov000_0215a8d4(unsigned char*, int);
extern "C" int IsUnblockableWeaponEquipped_02085154(unsigned char* memberData);
extern "C" int IsOneDamageWeaponEquipped_020851d8(unsigned char* memberData);
int NextRandomMax(Random*, int);
extern "C" int IsMetalDamageBonusWeaponEquipped_02085128(unsigned char* memberData);
extern "C" void ResetActionChain_ov000_0215cd80(void*);

extern signed char gWeaponAttributeCodePairs_ov024_021fe798[];
struct Struct_ov024_021fe778 { float multipliers_0_[4]; };
extern struct Struct_ov024_021fe778 gChainDamageMultipliers_ov024_021fe778;

static inline int inline_ov000_02169850(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: CalculateFinalDamage_ov024_021e6a90
extern "C" ARM int CalculateFinalDamage_ov024_021e6a90(struct Struct_ov024_021e6a90_5* actionRunner, int actorIndex, int targetIndex,
                                                          struct Struct_ov024_021e6a90* actionData, unsigned int baseDamage) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov024_021e6a90_11* attacker = GetCombatantByID((int)actionRunner->pBattle_10_, actorIndex);
    struct Struct_ov024_021e6a90_11* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    int isCriticalHit;
    if (actionRunner->pTarget_c_->isCriticalHit_1c_7_) {
        isCriticalHit = 1;
    } else {
        isCriticalHit = 0;
    }
    float damage = baseDamage;
    float damageBeforeTension = damage;

    if (actionData->id_4_0_ != 0x150 && HasKnightWatch_ov024_021e7ba8((GameObject*)target) &&
        actionData->targetSide_9_0_ == 1) {
        actionRunner->pTarget_c_->isKnightWatchProtected_1c_6_ = 1;
        if ((actionData->flags_10_ & 0x2000) &&
            (HasTension_ov024_021da998((Struct_ov024_021da670_6*)attacker) ||
             HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)attacker))) {
            actionRunner->spentTension_47_ = 1;
            if (HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)attacker)) {
                actionRunner->spentTension_47_ = 2;
            }
        }
        return 0;
    }

    if (actionRunner->isOriginalActor_76_ && (actionData->flags_10_ & 0x2000) &&
        (HasTension_ov024_021da998((Struct_ov024_021da670_6*)attacker) ||
         HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)attacker))) {
        if (baseDamage != 0 || (actionData->id_4_0_ != 0x70 && actionData->id_4_0_ != 0x48)) {
            float tensionMultiplier;
            if (inline_ov000_02169850(actorIndex)) {
                tensionMultiplier = GetTensionMultiplier_02074738(attacker->pCurrentStats_138_->tensionStage_24_, 0);
            } else {
                tensionMultiplier = GetTensionMultiplier_02074738(attacker->pCurrentStats_138_->tensionStage_24_, 1);
            }
            damage = damage * tensionMultiplier;
            unsigned char hasTensionBonus = 1;
            if (inline_ov000_02169850(actorIndex)) {
                if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 0, 1)) {
                    hasTensionBonus = 0;
                }
            }
            if (hasTensionBonus) {
                signed char attackerLevel;
                if (inline_ov000_02169850(actorIndex)) {
                    struct Struct_ov024_021e6a90_6* memberData = GetPartyMemberDataByIndex_ov000_02153710(actionRunner->pBattle_10_, actorIndex);
                    attackerLevel = memberData->levels_16c_[memberData->vocation_950_];
                } else {
                    attackerLevel = GetEnemyLevel_ov000_02159dbc(actionRunner->pBattle_10_, actorIndex);
                }
                damage = damage + CalculateTensionBonus(attacker->pCurrentStats_138_->tensionStage_24_, attackerLevel);
            }
        }
        actionRunner->spentTension_47_ = 1;
        if (HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)attacker)) {
            actionRunner->spentTension_47_ = 2;
        }
    }

    if (isCriticalHit && HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 0, 1)) {
        if (actionData->flags_10_ & 0x1000000) {
            damage = damageBeforeTension;
        }
    }

    if (ShouldRollCriticalDamage_ov024_021ea7fc(actionRunner, (Struct_ov024_021e6a90_7*)actionData, isCriticalHit)) {
        unsigned char isAttackStatUsed = 0;
        int criticalBase = baseDamage;
        float criticalFloor = 0.0f;
        if (actionData->id_4_0_ == 1 || actionData->id_4_0_ == 0xdb || actionData->id_4_0_ == 0x1f9) {
            criticalBase = attacker->pBaseStats_134_->attack_34_;
            isAttackStatUsed = 1;
            criticalFloor = baseDamage;
            if (inline_ov000_02169850(actorIndex)) {
                struct Struct_ov024_021e6a90_11* attacker = (struct Struct_ov024_021e6a90_11*)GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
                if (attacker) {
                    struct Struct_ov024_021e6a90_8* weaponEffects = (struct Struct_ov024_021e6a90_8*)(attacker->pPartyMemberData_150_ + 0x2f4);
                    if (weaponEffects && (weaponEffects->isAllEnemiesAttack_0_1_ || weaponEffects->isGroupAttack_0_0_)) {
                        isAttackStatUsed = 0;
                        criticalBase = baseDamage;
                        criticalFloor = 0.0f;
                    }
                }
            }
        }
        damage = 1.2f * damage;
        float criticalDamage = RollCriticalDamage_02074838((short)criticalBase, isAttackStatUsed, (Random*)actionRunner->pBattle_10_);
        if (damage < criticalDamage) {
            damage = criticalDamage;
        }
        if (damage < criticalFloor) {
            damage = criticalFloor;
        }
    }

    damage = damage * GetAttributeSusceptibility_ov000_02156b38(actionRunner->pBattle_10_, targetIndex, actionData->attribute_a_6_);

    int weaponAttribute = 0;
    signed char* entry = gWeaponAttributeCodePairs_ov024_021fe798;
    struct Struct_ov024_021e6a90_11* partyAttacker = (struct Struct_ov024_021e6a90_11*)GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
    if (partyAttacker) {
        for (; *entry != -1; entry += 2) {
            if (entry[1] == GetEquippedWeaponAttributeCode_02085748(partyAttacker->pPartyMemberData_150_)) {
                weaponAttribute = entry[0];
                break;
            }
        }
    }

    int hasAttributeDamage = 0;
    float weaponAttributeDamage = 0;
    if (inline_ov000_02169850(actorIndex) && GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex) &&
        (actionData->flags_10_ & 0x40000) && weaponAttribute >= 1 && weaponAttribute <= 7) {
        weaponAttributeDamage = damage * GetAttributeSusceptibility_ov000_02156b38(actionRunner->pBattle_10_, targetIndex, weaponAttribute);
        hasAttributeDamage = 1;
    }

    float fourceDamage = 0;
    if (target && actionData->attribute_a_6_ == 8 && actionData->id_4_0_ != 0x1f9 && actionData->id_4_0_ != 0x205) {
        if (HasFireFource_020886b0((Struct_020886b0*)attacker->pCurrentStats_138_)) {
            fourceDamage = 1.1f * damage;
            fourceDamage = fourceDamage * (target->pCurrentStats_138_->fireSusceptibility_3e_ / 100.0f);
        } else if (HasFrostFource_020886f8((Struct_020886f8*)attacker->pCurrentStats_138_)) {
            fourceDamage = 1.1f * damage;
            fourceDamage = fourceDamage * (target->pCurrentStats_138_->frostSusceptibility_3f_ / 100.0f);
        } else if (HasGaleFource_02088740((Struct_02088740*)attacker->pCurrentStats_138_)) {
            struct Struct_ov024_021e6a90_9* stats = target->pCurrentStats_138_;
            float secondAttributeDamage = 1.1f * damage;
            secondAttributeDamage = secondAttributeDamage * (stats->bangSusceptibility_41_ / 100.0f);
            float firstAttributeDamage = 1.1f * damage;
            firstAttributeDamage = firstAttributeDamage * (stats->wooshSusceptibility_40_ / 100.0f);
            fourceDamage = firstAttributeDamage;
            if (firstAttributeDamage < secondAttributeDamage) {
                fourceDamage = secondAttributeDamage;
            }
        } else if (HasFunerealFource_02088788((Struct_02088788*)attacker->pCurrentStats_138_)) {
            struct Struct_ov024_021e6a90_9* stats = target->pCurrentStats_138_;
            float secondAttributeDamage = 1.1f * damage;
            secondAttributeDamage = secondAttributeDamage * (stats->zamSusceptibility_43_ / 100.0f);
            float firstAttributeDamage = 1.1f * damage;
            firstAttributeDamage = firstAttributeDamage * (stats->earthSusceptibility_42_ / 100.0f);
            fourceDamage = firstAttributeDamage;
            if (firstAttributeDamage < secondAttributeDamage) {
                fourceDamage = secondAttributeDamage;
            }
        } else if (HasLifeFource_020887d0((Struct_020887d0*)attacker->pCurrentStats_138_)) {
            fourceDamage = 1.1f * damage;
            fourceDamage = fourceDamage * (target->pCurrentStats_138_->lifeSusceptibility_44_ / 100.0f);
        }
        if (HasFource_02088660((ModifiableCombatStats_02088660*)attacker->pCurrentStats_138_)) {
            hasAttributeDamage = 1;
        }
    }

    if (hasAttributeDamage) {
        if (weaponAttributeDamage <= fourceDamage) {
            damage = fourceDamage;
        } else {
            damage = weaponAttributeDamage;
        }
    }

    if (inline_ov000_02169850(actorIndex)) {
        struct Struct_ov024_021e6a90_11* attacker = (struct Struct_ov024_021e6a90_11*)GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
        if (attacker && (actionData->flags_10_ & 0x40000)) {
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 1, 0)) {
                damage = damage * GetWeaponBeastDamageMultiplier_02085968((char*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 2, 0)) {
                damage = damage * GetWeaponDragonDamageMultiplier_02085818(attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 3, 0)) {
                damage = damage * GetWeaponBugDamageMultiplier_02085a10((char*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 4, 0)) {
                damage = damage * GetWeaponBirdDamageMultiplier_02085a48((Struct_02085a48*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 5, 0)) {
                damage = damage * GetWeaponPlantDamageMultiplier_020859d8((char*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 6, 0)) {
                damage = damage * GetWeaponMaterialDamageMultiplier_020859a0((char*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 7, 0)) {
                damage = damage * GetWeaponMachineDamageMultiplier_02085930((char*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 8, 0)) {
                damage = damage * GetWeaponZombieDamageMultiplier_02085850(attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 9, 0)) {
                damage = damage * GetWeaponDemonDamageMultiplier_020858f8(attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 10, 0)) {
                damage = damage * GetWeaponElementalDamageMultiplier_02085a80((Struct_02085a80*)attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 11, 0)) {
                damage = damage * GetWeaponHumanoidDamageMultiplier_020858c0(attacker->pPartyMemberData_150_);
            }
            if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 12, 0)) {
                damage = damage * GetWeaponAquaticDamageMultiplier_02085888(attacker->pPartyMemberData_150_);
            }
        }
    }

    unsigned char isFixedDamage;
    if (target) {
        struct Struct_ov024_021e6a90_9* stats = target->pCurrentStats_138_;
        unsigned int timedEffectFlags = stats->timedEffectFlags_18_;
        if ((timedEffectFlags & 2) && actionData->attribute_a_6_ == 1) {
            damage = 0.75f * damage;
        }
        if ((timedEffectFlags & 4) && actionData->attribute_a_6_ == 2) {
            damage = 0.75f * damage;
        }
        if ((stats->statusFlags_14_ & 0x20000000) && HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, actorIndex, 8, 0)) {
            damage = 0.5f * damage;
        }
        if (actionData->flags_10_ & 1) {
            if ((target->pCurrentStats_138_->statusFlags_14_ & 0x10000) && actionData->effectType_18_5_ != 2) {
                damage = damage * GetSpellResistanceMultiplier_020748d0((signed char)target->pCurrentStats_138_->spellResistanceBuff_5a_2_);
            }
        }
        if ((actionData->flags_10_ & 4) && (target->pCurrentStats_138_->statusFlags_14_ & 0x20000)) {
            damage = damage * GetBreathResistanceMultiplier_020748a8((signed char)target->pCurrentStats_138_->breathResistanceBuff_5a_5_);
        }
        if ((actionData->flags_10_ & 0x10) && target && actionRunner->pBattle_10_->isLethalHit_8e94_ == 0) {
            if (target->pCurrentStats_138_->stance_21_ <= 3) {
                damage = damage * GetStanceDamageMultiplier_02074938((signed char)target->pCurrentStats_138_->stance_21_);
            }
            if (HasPincushion_ov024_021e67b0((GameObject*)target)) {
                damage = damage * GetStanceDamageMultiplier_02074938(1);
            }
            if (IsInParty_02086ef0((Party_02048150*)(GetParty_02010828(GameState::GetInstance())), targetIndex) &&
                target && target->pCurrentStats_138_->stance_21_ == 1) {
                IncrementQuestBattleCounter_ov000_0215a8d4((unsigned char*)actionRunner->pBattle_10_, 0);
            }
        }
    }

    if (actionData->id_4_0_ == 0x82 && target->pCurrentStats_138_->stance_21_ != 3) {
        damage = 1.0f;
    }

    isFixedDamage = 0;
    if (inline_ov000_02169850(actorIndex)) {
        struct Struct_ov024_021e6a90_11* attacker = (struct Struct_ov024_021e6a90_11*)GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
        if (attacker) {
            if (actionData->flags_10_ & 0x80000) {
                if (IsUnblockableWeaponEquipped_02085154(attacker->pPartyMemberData_150_)) {
                    actionRunner->pTarget_c_->isShieldBlocked_1c_2_ = 0;
                }
            }
            if ((actionData->flags_10_ & 0x40000) && IsOneDamageWeaponEquipped_020851d8(attacker->pPartyMemberData_150_)) {
                damage = 1.0f;
                isFixedDamage = 1;
                actionRunner->pTarget_c_->isShieldBlocked_1c_2_ = 0;
                actionRunner->pTarget_c_->isDodged_1c_1_ = 0;
            }
        }
    }

    if (damage > 0) {
        if (damage > 0 && actionRunner->pTarget_c_->isShieldBlocked_1c_2_) {
            damage = 0;
        }
        if (damage > 0 && actionRunner->pTarget_c_->isDodged_1c_1_) {
            damage = 0;
        }
    }

    if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 0, 1) && (actionData->flags_10_ & 0x1000000) &&
        (actionData->targetSide_9_0_ == 1 || actionData->id_4_0_ == 0xdb) && !isCriticalHit && actionData->id_4_0_ != 0x205 &&
        actionData->id_4_0_ != 0x82) {
        if (!isFixedDamage) {
            damage = 0;
        }
    }

    if (damage <= 0) {
        int isMinimumDamageAllowed = 1;
        if (actionRunner->pTarget_c_->isShieldBlocked_1c_2_) {
            isMinimumDamageAllowed = 0;
        }
        if (actionRunner->pTarget_c_->isDodged_1c_1_) {
            isMinimumDamageAllowed = 0;
        }
        if (actionData->id_4_0_ == 0x70) {
            isMinimumDamageAllowed = 0;
        }
        if (actionData->id_4_0_ == 0x48) {
            isMinimumDamageAllowed = 0;
        }
        if (GetAttributeSusceptibility_ov000_02156b38(actionRunner->pBattle_10_, targetIndex, actionData->attribute_a_6_) <= 0) {
            isMinimumDamageAllowed = 0;
        }
        if (GetAttributeSusceptibility_ov000_02156b38(actionRunner->pBattle_10_, targetIndex, weaponAttribute) <= 0) {
            isMinimumDamageAllowed = 0;
        }
        if (actionData->id_4_0_ == 0x1b) {
            isMinimumDamageAllowed = 0;
        }
        if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 0, 1) && !(actionData->flags_10_ & 0x1000000)) {
            isMinimumDamageAllowed = 0;
        }
        if (isMinimumDamageAllowed) {
            damage = NextRandomMax((Random*)actionRunner->pBattle_10_, 2);
        }
    }

    if (HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 0, 1)) {
        if (!isCriticalHit && (actionData->id_4_0_ == 0x40 || actionData->id_4_0_ == 0x7e)) {
            damage = 1.0f + NextRandomMax((Random*)actionRunner->pBattle_10_, 2);
        }
        if (inline_ov000_02169850(actorIndex)) {
            struct Struct_ov024_021e6a90_11* attacker = (struct Struct_ov024_021e6a90_11*)GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
            if (attacker && (actionData->flags_10_ & 0x40000) && IsMetalDamageBonusWeaponEquipped_02085128(attacker->pPartyMemberData_150_)) {
                damage += 1.0f;
            }
        }
        if (actionRunner->isOriginalActor_76_ && (actionData->flags_10_ & 0x2000) &&
            (HasTension_ov024_021da998((Struct_ov024_021da670_6*)attacker) ||
             HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)attacker))) {
            float tensionMultiplier;
            if (inline_ov000_02169850(actorIndex)) {
                tensionMultiplier = GetTensionMultiplier_02074738(attacker->pCurrentStats_138_->tensionStage_24_, 0);
            } else {
                tensionMultiplier = GetTensionMultiplier_02074738(attacker->pCurrentStats_138_->tensionStage_24_, 1);
            }
            damage = damage * tensionMultiplier;
        }
    }

    if (HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)target) && actionData->effectType_18_5_ == 1) {
        damage = 0.5f * damage;
    }

    if (actionData->isChainable_2f_3_ && damage >= 1.0f) {
        struct Struct_ov024_021fe778 chainMultipliers = gChainDamageMultipliers_ov024_021fe778;
        signed char chainLevel = actionRunner->pBattle_10_->chainCount_8e83_;
        if (chainLevel > 3) {
            chainLevel = 3;
        }
        damage = damage * chainMultipliers.multipliers_0_[chainLevel];
        actionRunner->pCurrentAction_4_->isChainEnded_b_3_ = 0;
        if (chainLevel != 0) {
            actionRunner->pCurrentAction_4_->chainLevel_b_5_ = chainLevel;
        }
    } else {
        ResetActionChain_ov000_0215cd80(actionRunner->pBattle_10_);
    }

    int finalDamage = damage;
    if (actionData->maxDamage_1c_0_ != 0 && actionData->maxDamage_1c_0_ < finalDamage) {
        finalDamage = actionData->maxDamage_1c_0_;
    }
    if (actionData->id_4_0_ == 0xaf) {
        actionRunner->pBattle_10_->recoilDamage_8e38_ = 0.25f * finalDamage;
    }
    return finalDamage;
}
