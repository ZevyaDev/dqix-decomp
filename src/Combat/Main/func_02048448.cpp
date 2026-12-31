#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);

struct Struct_02048448 {
    char unknown_0_[0x6];
    unsigned short currMP_6_;
};

struct Struct_02048448_2 {
    char unknown_0_[0x4];
    short objectIndex_4_;
    char unknown_6_[0x130 - 0x6];
    struct Struct_02048448* pStatus_130_;
};

// USA: HasEnoughMP_02048448
extern "C" ARM int HasEnoughMP_02048448(struct Struct_02048448_2* member, int mpCost) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, member->objectIndex_4_);
    if (partyMemberBase != NULL) {
        unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMemberBase);
        if (memberData != NULL) {
            if (HasLearnedSkillEntry_02083b00(memberData, 0x106)) {
                mpCost = (int)(0.75f + 0.75f * (float)mpCost);
                if (mpCost <= 0) {
                    mpCost = 0;
                }
            }
        }
    }
    return mpCost <= member->pStatus_130_->currMP_6_ ? 1 : 0;
}
