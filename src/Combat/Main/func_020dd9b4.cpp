#include <globaldefs.h>

#include "Combat/Main/MessageSlotTable.h"

// USA: GetComparedEquipStat_020dd9b4
extern "C" ARM void GetComparedEquipStat_020dd9b4(EquipStatComparison_020dd7ac *comparison, unsigned int statIndex, void *currentValue, void *candidateValue) {
    if (currentValue == 0 || candidateValue == 0) {
        return;
    }
    if (statIndex >= 12) {
        return;
    }
    switch (statIndex) {
        case 0:
            *(unsigned short *) currentValue  = comparison->attack_3c_;
            *(unsigned short *) candidateValue = comparison->candidateAttack_3e_;
            return;
        case 1:
            *(unsigned short *) currentValue  = comparison->defense_40_;
            *(unsigned short *) candidateValue = comparison->candidateDefense_42_;
            return;
        case 2:
            *(int *) currentValue  = comparison->mpAbsorptionRate_44_;
            *(int *) candidateValue = comparison->candidateMPAbsorptionRate_48_;
            return;
        case 3:
            *(int *) currentValue  = comparison->blockChance_4c_;
            *(int *) candidateValue = comparison->candidateBlockChance_50_;
            return;
        case 4:
            *(int *) currentValue  = comparison->evasionChance_54_;
            *(int *) candidateValue = comparison->candidateEvasionChance_58_;
            return;
        case 5:
            *(int *) currentValue  = comparison->critRate_5c_;
            *(int *) candidateValue = comparison->candidateCritRate_60_;
            return;
        case 6:
            *(unsigned short *) currentValue  = comparison->deftness_64_;
            *(unsigned short *) candidateValue = comparison->candidateDeftness_66_;
            return;
        case 7:
            *(unsigned short *) currentValue  = comparison->agility_68_;
            *(unsigned short *) candidateValue = comparison->candidateAgility_6a_;
            return;
        case 8:
            *(unsigned short *) currentValue  = comparison->magicalMight_6c_;
            *(unsigned short *) candidateValue = comparison->candidateMagicalMight_6e_;
            return;
        case 9:
            *(unsigned short *) currentValue  = comparison->magicalMending_70_;
            *(unsigned short *) candidateValue = comparison->candidateMagicalMending_72_;
            return;
        case 10:
            *(unsigned short *) currentValue  = comparison->maxHP_74_;
            *(unsigned short *) candidateValue = comparison->candidateMaxHP_76_;
            return;
        case 11:
            *(unsigned short *) currentValue  = comparison->maxMP_78_;
            *(unsigned short *) candidateValue = comparison->candidateMaxMP_7a_;
            return;
    }
}
