#include <globaldefs.h>

struct Struct_ov024_021f8874_3 {
    char unknown_0_[0x2];
    unsigned short currMP_2_;
    char unknown_4_[0x14 - 0x4];
    int statusFlags_14_;
};
struct Struct_ov024_021f8874 {
    char unknown_0_[0x4];
    short objectIndex_4_;
    char unknown_6_[0x138 - 0x6];
    struct Struct_ov024_021f8874_3* pCurrentStats_138_;
};
struct Struct_ov024_021f8874_2 { char unknown_0_[0x8]; struct Struct_ov024_021f8874* pMember_8_; };
struct Struct_ov024_021f8874_4 {
    char unknown_0_[0x8];
    unsigned int mpCost_8_0_ : 8;
    unsigned int unknown_9_0_ : 19;
    unsigned int isTacticAIUseAllowed_b_3_ : 1;
    unsigned int unknown_b_4_ : 4;
    char unknown_c_[0x10 - 0xc];
    unsigned int flags_10_;
};

extern "C" int GetActionMPCost_ov024_021f87dc(struct Struct_ov024_021f8874* combatant, struct Struct_ov024_021f8874_4* actionData, int* mpCost);

// USA: CanUseTacticAction_ov024_021f8874
extern "C" ARM int CanUseTacticAction_ov024_021f8874(struct Struct_ov024_021f8874_2* tacticAI, struct Struct_ov024_021f8874_4* actionData, struct Struct_ov024_021f8874* member, int* mpCost) {
    if (!actionData) return 0;
    if (actionData->isTacticAIUseAllowed_b_3_ == 0) return 0;
    int isPartyMember = 0;
    short objectIndex = member->objectIndex_4_;
    if (objectIndex >= 0 && objectIndex <= 3) {
        isPartyMember = 1;
    }
    int requiredMP;
    if (isPartyMember) {
        requiredMP = GetActionMPCost_ov024_021f87dc(member, actionData, mpCost);
    } else {
        requiredMP = actionData->mpCost_8_0_;
    }
    unsigned short currentMP = tacticAI->pMember_8_->pCurrentStats_138_->currMP_2_;
    if (requiredMP > currentMP) return 0;
    if (actionData->flags_10_ & 1) {
        if (member->pCurrentStats_138_->statusFlags_14_ & 0x100) return 0;
    }
    if (actionData->flags_10_ & 2) {
        if (member->pCurrentStats_138_->statusFlags_14_ & 0x80) return 0;
    }
    return 1;
}
