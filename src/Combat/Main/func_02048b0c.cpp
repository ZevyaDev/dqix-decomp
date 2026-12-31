#include <globaldefs.h>

extern "C" void InitModifiableCombatStats_020891cc(void* stats);

struct Struct_02048b0c_3 {
    unsigned short currHP_0_;
    unsigned short currMP_2_;
    char unknown_4_[0x10];
    unsigned int statusFlags_14_;
    char unknown_18_[0xc];
    unsigned char tensionStage_24_;
};

struct Struct_02048b0c {
    unsigned int statusFlags_0_;
    unsigned short currHP_4_;
    unsigned short currMP_6_;
    unsigned char keptTension_8_;
};

struct Struct_02048b0c_2 {
    char unknown_0_[0x130];
    struct Struct_02048b0c* pStatus_130_;
    unsigned int unknown_134_;
    struct Struct_02048b0c_3* pCurrentStats_138_;
};

// USA: MoveCombatStatsToStatus_02048b0c
extern "C" ARM void MoveCombatStatsToStatus_02048b0c(struct Struct_02048b0c_2* partyMember, int isTensionKept) {
    partyMember->pStatus_130_->currHP_4_ = partyMember->pCurrentStats_138_->currHP_0_;
    partyMember->pStatus_130_->currMP_6_ = partyMember->pCurrentStats_138_->currMP_2_;

    int loweredTensionStage;
    loweredTensionStage = partyMember->pCurrentStats_138_->tensionStage_24_;
    loweredTensionStage = loweredTensionStage - 1;
    if (loweredTensionStage < 0) {
        loweredTensionStage = 0;
    }
    if (isTensionKept != 0)
        partyMember->pStatus_130_->keptTension_8_ = loweredTensionStage;
    else
        partyMember->pStatus_130_->keptTension_8_ = 0;

    partyMember->pStatus_130_->statusFlags_0_ = 0;

    if ((partyMember->pCurrentStats_138_->statusFlags_14_ & 2) != 0) {
        partyMember->pStatus_130_->statusFlags_0_ |= 2;
    }
    if ((partyMember->pCurrentStats_138_->statusFlags_14_ & 1) != 0) {
        partyMember->pStatus_130_->statusFlags_0_ = 1;
    }
    if ((partyMember->pCurrentStats_138_->statusFlags_14_ & 4) != 0) {
        partyMember->pStatus_130_->statusFlags_0_ |= 4;
    }

    InitModifiableCombatStats_020891cc(partyMember->pCurrentStats_138_);
}