#include <globaldefs.h>

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov024_021fa7ec_4 {
    char unknown_0_[0x21];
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

struct Struct_ov024_021fa7ec_9 {
    char unknown_0_[0x34];
    unsigned short attack_34_;
};

struct Struct_ov024_021fa7ec_10 {
    char unknown_0_[0xa];
    unsigned short unknown_a_0_ : 12;
    unsigned short isMetalMonster_b_4_ : 1;
};

struct Struct_ov024_021fa7ec_11 {
    char unknown_0_[4];
    short objectIndex_4_;
    char unknown_6_[0x134 - 6];
    struct Struct_ov024_021fa7ec_9* pBaseStats_134_;
    struct Struct_ov024_021fa7ec_4* pCurrentStats_138_;
    char unknown_13c_[0x144 - 0x13c];
#if defined(jpn)
    union {
        struct Struct_ov024_021fa7ec_10* pMonsterData_144_;
        unsigned char* pPartyMemberData_150_;
    };
#else
    struct Struct_ov024_021fa7ec_10* pMonsterData_144_;
    char unknown_148_[0x150 - 0x148];
    unsigned char* pPartyMemberData_150_;
#endif
};

struct Struct_ov024_021fa7ec {
    unsigned int unknown_0_;
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
    unsigned int unknown_9_0_ : 2;
    unsigned int unknown_9_2_ : 12;
    unsigned int attribute_a_6_ : 5;
    unsigned int unknown_b_3_ : 5;
    unsigned int unknown_c_;
    unsigned int flags_10_;
    unsigned int unknown_14_;
    unsigned int unknown_18_0_ : 5;
    unsigned int effect_18_5_ : 7;
    unsigned int unknown_19_4_ : 20;
    unsigned int maxDamage_1c_0_ : 14;
    unsigned int unknown_1d_6_ : 18;
    unsigned int unknown_20_[3];
    unsigned int unknown_2c_0_ : 27;
    unsigned int isChainable_2f_3_ : 1;
    unsigned int unknown_2f_4_ : 4;
};

struct Struct_ov024_021fa7ec_2 {
    char unknown_0_[0x8e50];
    short chainTargetIndex_8e50_;
    short chainActionId_8e52_;
    char unknown_8e54_[0x8e82 - 0x8e54];
    signed char chainSide_8e82_;
    signed char chainCount_8e83_;
};

struct Struct_ov024_021fa7ec_3 {
    struct Struct_ov024_021fa7ec_2* pBattle_0_;
    char unknown_4_[4];
    struct Struct_ov024_021fa7ec_11* pMember_8_;
    char unknown_c_[0x9c - 0xc];
    int enemyCount_9c_;
    char unknown_a0_[0xe4 - 0xa0];
    float attackDamages_e4_[(0x170 - 0xe4) / 4];
    float averageWeight_170_;
    char unknown_174_[0x64c - 0x174];
    struct Struct_ov024_021fa7ec* pActionData_64c_;
    char unknown_650_[4];
    unsigned char weaponAttribute_654_;
};

struct Struct_ov024_021f736c {
    struct Struct_ov024_021fa7ec_11* unknown_0_;
    struct Struct_ov024_021fa7ec_11* pEnemy_4_;
    struct Struct_ov024_021fa7ec_10* pMonsterData_8_;
    short enemyCount_c_;
    struct Struct_ov024_021fa7ec* pActionData_10_;
    float averageBaseDamage_14_;
    float minimumBaseDamage_18_;
    float averageDamage_1c_;
    float minimumDamage_20_;
    float unknown_24_;
};

extern "C" int func_02053c6c(unsigned char*);
extern "C" struct Struct_ov024_021fa7ec_10* GetEnemyMonsterData_ov000_02153758(void*, int);
extern "C" int ApplyActionDamageModifier_ov024_021f736c(struct Struct_ov024_021f736c* damageEstimate);
struct Struct_ov024_021da670_6;
extern "C" int HasTension_ov024_021da998(Struct_ov024_021da670_6*);
struct Struct_ov024_021dd028_5;
extern "C" int HasSuperHighTension_ov024_021dd260(Struct_ov024_021dd028_5*);
extern "C" float GetTensionMultiplier_02074738(int tensionStage, int isNotPartyMember);
extern "C" int GetLevel_0202053c(void*);
float CalculateTensionBonus(int tension, int level);
extern "C" float GetActionAttributeSusceptibility_ov024_021f875c(struct Struct_ov024_021fa7ec_3* tacticAI, struct Struct_ov024_021fa7ec_11* enemy, struct Struct_ov024_021fa7ec* actionData, int isChanceAttribute);
extern "C" int HasEnemyTrait_ov000_02156068(struct Struct_ov024_021fa7ec_2* battle, int combatantIndex, int kind, int traitType);
extern "C" float GetAttributeSusceptibility_ov000_02156b38(struct Struct_ov024_021fa7ec_2* battle, int combatantIndex, int attribute);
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
struct Struct_ov024_021fa7ec_5;
extern "C" int HasFireBarrier_ov024_021fb430(Struct_ov024_021fa7ec_5*);
struct Struct_ov024_021fa7ec_6;
extern "C" int HasIceBarrier_ov024_021fb448(Struct_ov024_021fa7ec_6*);
struct Struct_ov024_021fa7ec_7;
extern "C" int HasSpellResistanceBuff_ov024_021fb460(Struct_ov024_021fa7ec_7*);
struct Struct_ov024_021fa7ec_8;
extern "C" int HasBreathResistanceBuff_ov024_021fb478(Struct_ov024_021fa7ec_8*);
extern "C" float GetSpellResistanceMultiplier_020748d0(int spellResistanceBuff);
extern "C" float GetBreathResistanceMultiplier_020748a8(int breathResistanceBuff);
extern "C" float GetStanceDamageMultiplier_02074938(int stance);
struct GameObject;
extern "C" int HasPincushion_ov024_021e67b0(GameObject*);
extern "C" int IsOneDamageWeaponEquipped_020851d8(unsigned char* memberData);
extern "C" int IsMetalDamageBonusWeaponEquipped_02085128(unsigned char* memberData);

struct Struct_ov024_021fefa0 { float chainMultipliers_0_[4]; };
extern struct Struct_ov024_021fefa0 gChainDamageMultipliers_ov024_021fefa0;

// USA: EstimateActionDamage_ov024_021fa7ec
extern "C" ARM void EstimateActionDamage_ov024_021fa7ec(struct Struct_ov024_021fa7ec_3* tacticAI, float* outAverageDamage, float* outMinimumDamage, float* outWeightedDamage,
                                        int* outChainEnemyIndex, float givenAverageDamage, float givenMinimumDamage, int actionDamageData,
                                        struct Struct_ov024_021fa7ec_11* enemy, int enemyIndex) {
    struct Struct_ov024_021fa7ec* actionData;
    int enemyCount;
    float averageBaseDamage;
    float minimumBaseDamage;
    float averageDamage;
    float minimumDamage;
    float minimumCriticalDamage;
    float damageMultiplier;
    float fourceMultiplier;
    struct Struct_ov024_021fa7ec_11* member;
    member = tacticAI->pMember_8_;
    func_02053c6c((unsigned char*)member);
    actionData = tacticAI->pActionData_64c_;
    float averageWeight = tacticAI->averageWeight_170_;
    enemyCount = tacticAI->enemyCount_9c_;

    if (actionDamageData) {
        averageBaseDamage = givenAverageDamage;
        minimumBaseDamage = givenMinimumDamage;
    } else {
        averageBaseDamage = tacticAI->attackDamages_e4_[enemyIndex];
        minimumBaseDamage = 0.9375f * averageBaseDamage;
    }

    struct Struct_ov024_021f736c damageEstimate;
    damageEstimate.unknown_0_ = member;
    damageEstimate.pEnemy_4_ = enemy;
    damageEstimate.pMonsterData_8_ = GetEnemyMonsterData_ov000_02153758(tacticAI->pBattle_0_, enemy->objectIndex_4_);
    damageEstimate.enemyCount_c_ = enemyCount;
    damageEstimate.pActionData_10_ = actionData;
    damageEstimate.averageBaseDamage_14_ = averageBaseDamage;
    damageEstimate.minimumBaseDamage_18_ = minimumBaseDamage;
    damageEstimate.averageDamage_1c_ = averageBaseDamage;
    damageEstimate.minimumDamage_20_ = minimumBaseDamage;
    damageEstimate.unknown_24_ = 1.0f;
    ApplyActionDamageModifier_ov024_021f736c(&damageEstimate);

    averageDamage = damageEstimate.averageDamage_1c_;
    minimumDamage = damageEstimate.minimumDamage_20_;
    unsigned char isCriticalClaim = 0;

    if ((actionData->flags_10_ & 0x2000) &&
        (HasTension_ov024_021da998((Struct_ov024_021da670_6*)member) ||
         HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)member))) {
        float tensionMultiplier = GetTensionMultiplier_02074738(member->pCurrentStats_138_->tensionStage_24_, 0);
        averageDamage = averageDamage * tensionMultiplier;
        minimumDamage = minimumDamage * tensionMultiplier;
        if (enemy->pMonsterData_144_ == 0 || !enemy->pMonsterData_144_->isMetalMonster_b_4_) {
            signed char memberLevel = GetLevel_0202053c(member);
            CalculateTensionBonus(member->pCurrentStats_138_->tensionStage_24_, memberLevel);
            averageDamage = averageDamage + memberLevel;
            minimumDamage = minimumDamage + memberLevel;
        }
    }

    if (actionData->id_4_0_ == 0x1f9) {
        unsigned short attack = member->pBaseStats_134_->attack_34_;
        float criticalDamage = attack;
        averageDamage = 1.2f * averageDamage;
        if (criticalDamage < averageDamage) {
            criticalDamage = averageDamage;
        }
        averageDamage = criticalDamage;
        minimumCriticalDamage = 0.95f * attack;
        minimumDamage = 1.2f * minimumDamage;
        if (minimumCriticalDamage < minimumDamage) {
            minimumCriticalDamage = minimumDamage;
        }
        minimumDamage = minimumCriticalDamage;
        isCriticalClaim = 1;
    }

    damageMultiplier = GetActionAttributeSusceptibility_ov024_021f875c(tacticAI, enemy, actionData, 0);
    int combatantIndex = enemy->objectIndex_4_;

    if (member && (actionData->flags_10_ & 0x40000)) {
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 1, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponBeastDamageMultiplier_02085968((char*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 2, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponDragonDamageMultiplier_02085818(member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 3, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponBugDamageMultiplier_02085a10((char*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 4, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponBirdDamageMultiplier_02085a48((Struct_02085a48*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 5, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponPlantDamageMultiplier_020859d8((char*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 6, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponMaterialDamageMultiplier_020859a0((char*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 7, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponMachineDamageMultiplier_02085930((char*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 8, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponZombieDamageMultiplier_02085850(member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 9, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponDemonDamageMultiplier_020858f8(member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 10, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponElementalDamageMultiplier_02085a80((Struct_02085a80*)member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 11, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponHumanoidDamageMultiplier_020858c0(member->pPartyMemberData_150_);
        }
        if (HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, combatantIndex, 12, 0)) {
            damageMultiplier = damageMultiplier * GetWeaponAquaticDamageMultiplier_02085888(member->pPartyMemberData_150_);
        }
    }

    unsigned char hasAttributeDamage = 0;
    fourceMultiplier = 0;
    float weaponAttributeMultiplier = 0;
    int isPartyMember = 0;
    struct Struct_ov024_021fa7ec_11* attacker = tacticAI->pMember_8_;
    if (attacker->objectIndex_4_ >= 0 && attacker->objectIndex_4_ <= 3) {
        isPartyMember = 1;
    }
    if (isPartyMember && attacker && (actionData->flags_10_ & 0x40000) &&
        tacticAI->weaponAttribute_654_ >= 1 && tacticAI->weaponAttribute_654_ <= 7) {
        weaponAttributeMultiplier = GetAttributeSusceptibility_ov000_02156b38(tacticAI->pBattle_0_, enemy->objectIndex_4_, tacticAI->weaponAttribute_654_);
        hasAttributeDamage = 1;
    }

    if (enemy && actionData->attribute_a_6_ == 8) {
        if (HasFireFource_020886b0((Struct_020886b0*)member->pCurrentStats_138_)) {
            fourceMultiplier = 1.1f * (enemy->pCurrentStats_138_->fireSusceptibility_3e_ / 100.0f);
        } else if (HasFrostFource_020886f8((Struct_020886f8*)member->pCurrentStats_138_)) {
            fourceMultiplier = 1.1f * (enemy->pCurrentStats_138_->frostSusceptibility_3f_ / 100.0f);
        } else if (HasGaleFource_02088740((Struct_02088740*)member->pCurrentStats_138_)) {
            struct Struct_ov024_021fa7ec_4* enemyStats = enemy->pCurrentStats_138_;
            float secondAttributeMultiplier = 1.1f * (enemyStats->bangSusceptibility_41_ / 100.0f);
            float firstAttributeMultiplier = 1.1f * (enemyStats->wooshSusceptibility_40_ / 100.0f);
            fourceMultiplier = firstAttributeMultiplier;
            if (firstAttributeMultiplier < secondAttributeMultiplier) {
                fourceMultiplier = secondAttributeMultiplier;
            }
        } else if (HasFunerealFource_02088788((Struct_02088788*)member->pCurrentStats_138_)) {
            struct Struct_ov024_021fa7ec_4* enemyStats = enemy->pCurrentStats_138_;
            float secondAttributeMultiplier = 1.1f * (enemyStats->zamSusceptibility_43_ / 100.0f);
            float firstAttributeMultiplier = 1.1f * (enemyStats->earthSusceptibility_42_ / 100.0f);
            fourceMultiplier = firstAttributeMultiplier;
            if (firstAttributeMultiplier < secondAttributeMultiplier) {
                fourceMultiplier = secondAttributeMultiplier;
            }
        } else if (HasLifeFource_020887d0((Struct_020887d0*)member->pCurrentStats_138_)) {
            fourceMultiplier = 1.1f * (enemy->pCurrentStats_138_->lifeSusceptibility_44_ / 100.0f);
        }
        if (HasFource_02088660((ModifiableCombatStats_02088660*)member->pCurrentStats_138_)) {
            hasAttributeDamage = 1;
        }
    }

    if (hasAttributeDamage) {
        if (weaponAttributeMultiplier <= fourceMultiplier) {
            damageMultiplier = damageMultiplier * fourceMultiplier;
        } else {
            damageMultiplier = damageMultiplier * weaponAttributeMultiplier;
        }
    }

    if (HasFireBarrier_ov024_021fb430((Struct_ov024_021fa7ec_5*)enemy) && actionData->attribute_a_6_ == 1) {
        damageMultiplier = 0.75f * damageMultiplier;
    }
    if (HasIceBarrier_ov024_021fb448((Struct_ov024_021fa7ec_6*)enemy) && actionData->attribute_a_6_ == 2) {
        damageMultiplier = 0.75f * damageMultiplier;
    }
    if (actionData->flags_10_ & 1) {
        if (HasSpellResistanceBuff_ov024_021fb460((Struct_ov024_021fa7ec_7*)enemy) && actionData->effect_18_5_ != 2) {
            damageMultiplier = damageMultiplier * GetSpellResistanceMultiplier_020748d0((signed char)enemy->pCurrentStats_138_->spellResistanceBuff_5a_2_);
        }
    }
    if ((actionData->flags_10_ & 4) && HasBreathResistanceBuff_ov024_021fb478((Struct_ov024_021fa7ec_8*)enemy)) {
        damageMultiplier = damageMultiplier * GetBreathResistanceMultiplier_020748a8((signed char)enemy->pCurrentStats_138_->breathResistanceBuff_5a_5_);
    }
    if (actionData->flags_10_ & 0x10) {
        if (enemy->pCurrentStats_138_->stance_21_ <= 3) {
            damageMultiplier = damageMultiplier * GetStanceDamageMultiplier_02074938((signed char)enemy->pCurrentStats_138_->stance_21_);
        } else if (HasPincushion_ov024_021e67b0((GameObject*)enemy)) {
            damageMultiplier = damageMultiplier * GetStanceDamageMultiplier_02074938(1);
        }
    }
    if (HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)enemy) && actionData->effect_18_5_ == 1) {
        damageMultiplier = 0.5f * damageMultiplier;
    }

    averageDamage = averageDamage * damageMultiplier;
    minimumDamage = minimumDamage * damageMultiplier;

    if (actionData->isChainable_2f_3_) {
        struct Struct_ov024_021fa7ec_2* battle = tacticAI->pBattle_0_;
        if (battle->chainActionId_8e52_ == actionData->id_4_0_ && battle->chainSide_8e82_ == 1 && battle->chainTargetIndex_8e50_ == enemy->objectIndex_4_) {
            int chainLevel = battle->chainCount_8e83_ + 1;
            if (chainLevel > 3) {
                chainLevel = 3;
            }
            struct Struct_ov024_021fefa0 chainMultipliers = gChainDamageMultipliers_ov024_021fefa0;
            averageDamage = averageDamage * chainMultipliers.chainMultipliers_0_[chainLevel];
            minimumDamage = minimumDamage * chainMultipliers.chainMultipliers_0_[chainLevel];
            *outChainEnemyIndex = enemyIndex;
        }
    }

    if (tacticAI->pActionData_64c_->id_4_0_ == 0x79) {
        if (enemyIndex == 0) {
            int enemyCount = tacticAI->enemyCount_9c_;
            averageDamage = averageDamage * (0.8f + 0.125f * enemyCount);
            minimumDamage = minimumDamage * (0.8f + 0.125f * enemyCount);
        } else {
            averageDamage *= 0.8f;
            minimumDamage *= 0.8f;
        }
    }

    if ((actionData->flags_10_ & 0x40000) && IsOneDamageWeaponEquipped_020851d8(tacticAI->pMember_8_->pPartyMemberData_150_)) {
        averageDamage = 1.0f;
        minimumDamage = averageDamage;
    }

    if (actionData->id_4_0_ == 1) {
        if (averageDamage < 1.0f) {
            averageDamage = 1.0f;
        }
        if (minimumDamage < 0.4f) {
            minimumDamage = 0.4f;
        }
    }

    struct Struct_ov024_021fa7ec_10* monsterData = GetEnemyMonsterData_ov000_02153758(tacticAI->pBattle_0_, enemy->objectIndex_4_);
    if (monsterData && monsterData->isMetalMonster_b_4_ && !isCriticalClaim) {
        if (actionData->id_4_0_ != 0x40 && actionData->id_4_0_ != 0x7e && actionData->id_4_0_ != 0x82) {
            averageDamage = 1.0f;
            minimumDamage = 0.4f;
            if ((actionData->flags_10_ & 0x40000) && IsOneDamageWeaponEquipped_020851d8(tacticAI->pMember_8_->pPartyMemberData_150_)) {
                minimumDamage = 1.0f;
            }
            if ((actionData->flags_10_ & 0x40000) && IsMetalDamageBonusWeaponEquipped_02085128(tacticAI->pMember_8_->pPartyMemberData_150_)) {
                averageDamage += 1.0f;
                minimumDamage += 1.0f;
            }
            if ((actionData->flags_10_ & 0x2000) &&
                (HasTension_ov024_021da998((Struct_ov024_021da670_6*)member) ||
                 HasSuperHighTension_ov024_021dd260((Struct_ov024_021dd028_5*)member))) {
                float tensionMultiplier = GetTensionMultiplier_02074738(member->pCurrentStats_138_->tensionStage_24_, 0);
                averageDamage = averageDamage * tensionMultiplier;
                minimumDamage = minimumDamage * tensionMultiplier;
            }
        }
        if (!(actionData->flags_10_ & 0x1000000)) {
            averageDamage = 0;
        }
    }

    unsigned int maxDamage = actionData->maxDamage_1c_0_;
    if (maxDamage != 0 && maxDamage < averageDamage) {
        averageDamage = maxDamage;
    }
    if (maxDamage != 0 && maxDamage < minimumDamage) {
        minimumDamage = maxDamage;
    }

    *outAverageDamage = averageDamage;
    *outMinimumDamage = minimumDamage;
    *outWeightedDamage = *outAverageDamage * averageWeight + *outMinimumDamage * (1.0f - averageWeight);
}
