#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021ea584_3 {
    unsigned char unknown_0_[0x8e50];
    short chainTargetIndex_8e50_;
    short chainActionId_8e52_;
    unsigned char unknown_8e54_[4];
    int pChainAction_8e58_;
    unsigned char unknown_8e5c_[0x26];
    signed char chainSide_8e82_;
    signed char unknown_8e83_;
};
struct Struct_ov024_021ea584 {
    unsigned char unknown_0_[4];
    int pCurrentAction_4_;
    unsigned char unknown_8_[8];
    Struct_ov024_021ea584_3* pBattle_10_;
    unsigned char unknown_14_[4];
    int hitIndex_18_;
    unsigned char unknown_1c_[0x5c];
    unsigned char unknown_78_;
};
struct Struct_ov024_021ea584_2 {
    unsigned int unknown_0_;
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned char unknown_8_[8];
    unsigned int flags_10_;
    unsigned char unknown_14_[8];
    unsigned int unknown_1c_0_ : 14;
    unsigned int unknown_1d_6_ : 5;
    unsigned int unknown_1e_3_ : 13;
    unsigned char unknown_20_[0xc];
    unsigned int unknown_2c_0_ : 27;
    unsigned int isChainable_2f_3_ : 1;
    unsigned int unknown_2f_4_ : 4;
};
struct Struct_ov024_021ea584_4 : GameObject {
#if defined(jpn)
    unsigned char unknown_13c_[8];
#else
    unsigned char unknown1_13c_[0x14];
#endif
    unsigned char* pPartyMemberData_150_;
};
extern "C" int IsDoubleAttackWeaponEquipped_020850d0(unsigned char*);
extern "C" void ResetActionChain_ov000_0215cd80(void*);
static inline int inline_ov000_02169850(int arg0) { return arg0 >= 0 && arg0 <= 3; }

// USA: UpdateActionChain_ov024_021ea584
extern "C" ARM void UpdateActionChain_ov024_021ea584(Struct_ov024_021ea584* actionRunner, int actorIndex, int targetIndex, Struct_ov024_021ea584_2* actionData) {
    if (actionData->id_4_0_ == 0x61 && actionRunner->hitIndex_18_ > 0) return;
    if (actionData->unknown_1d_6_ && actionRunner->hitIndex_18_ > 0) return;
    if (actionRunner->unknown_78_ && actionRunner->hitIndex_18_ > 0) return;
    if (inline_ov000_02169850(actorIndex)) {
        Struct_ov024_021ea584_4* partyMember = (Struct_ov024_021ea584_4*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), actorIndex);
        if (partyMember && (actionData->flags_10_ & 0x100000) && IsDoubleAttackWeaponEquipped_020850d0(partyMember->pPartyMemberData_150_) && actionRunner->hitIndex_18_ > 0) return;
    }
    if (actionData->isChainable_2f_3_) {
        if (inline_ov000_02169850(actorIndex)) {
            if (actionRunner->pBattle_10_->chainSide_8e82_ != 1) actionRunner->pBattle_10_->unknown_8e83_ = 0;
            else if (actionRunner->pBattle_10_->pChainAction_8e58_ != actionRunner->pCurrentAction_4_) actionRunner->pBattle_10_->unknown_8e83_++;
            actionRunner->pBattle_10_->chainSide_8e82_ = 1;
        } else {
            if (actionRunner->pBattle_10_->chainSide_8e82_ != 2) actionRunner->pBattle_10_->unknown_8e83_ = 0;
            else if (actionRunner->pBattle_10_->pChainAction_8e58_ != actionRunner->pCurrentAction_4_) actionRunner->pBattle_10_->unknown_8e83_++;
            actionRunner->pBattle_10_->chainSide_8e82_ = 2;
        }
        if (actionData->id_4_0_ != actionRunner->pBattle_10_->chainActionId_8e52_) actionRunner->pBattle_10_->unknown_8e83_ = 0;
        actionRunner->pBattle_10_->chainActionId_8e52_ = actionData->id_4_0_;
        if (targetIndex != actionRunner->pBattle_10_->chainTargetIndex_8e50_) actionRunner->pBattle_10_->unknown_8e83_ = 0;
        actionRunner->pBattle_10_->chainTargetIndex_8e50_ = targetIndex;
        actionRunner->pBattle_10_->pChainAction_8e58_ = actionRunner->pCurrentAction_4_;
    } else ResetActionChain_ov000_0215cd80(actionRunner->pBattle_10_);
}
