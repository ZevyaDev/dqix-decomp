#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"

struct Struct_ov024_021e99d8 {
    unsigned int partyMessageId_0_0_ : 10;
    unsigned int enemyMessageId_1_2_ : 10;
    unsigned int unknown_2_4_ : 12;
};

struct Struct_ov024_021e99d8_2 {
    char unknown_0_[0x20];
    struct Struct_ov024_021e99d8 messageIds_20_;
};

struct Struct_ov024_021e99d8_3 {
    unsigned int unknown_0_;
    unsigned int actionId_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    char unknown_8_[0x10 - 0x8];
    unsigned int flags_10_;
    char unknown_14_[0x20 - 0x14];
    struct Struct_ov024_021e99d8 messageIds_20_;
};

struct Struct_ov024_021e99d8_4 {
    char unknown_0_[0x20];
    short combatantIndex_20_;
};

struct Struct_ov024_021e99d8_5 {
    char unknown_0_[2];
    short originalActionId_2_;
    char unknown_4_[0xb - 0x4];
    unsigned char unknown_b_0_ : 1;
    unsigned char unknown_b_1_ : 1;
    unsigned char unknown_b_2_ : 6;
    char unknown_c_[0x10 - 0xc];
    struct Struct_ov024_021e99d8_4* pFirstActor_10_;
};

struct Struct_ov024_021e99d8_6 {
    char unknown_0_[0x14];
    int successCount_14_;
};

struct Struct_ov024_021e99d8_7 {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    unsigned char* pPartyMemberData_150_;
};

extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" int IsDoubleAttackWeaponEquipped_020850d0(unsigned char* memberData);

static inline int inline_ov000_02169850(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: SelectActionMessage_ov024_021e99d8
extern "C" ARM int SelectActionMessage_ov024_021e99d8(struct Struct_ov024_021e99d8_6* actionRunner, struct Struct_ov024_021e99d8_5* action,
                                       struct Struct_ov024_021e99d8_3* actionData) {
    int actorIndex = action->pFirstActor_10_->combatantIndex_20_;
    if ((actionData->flags_10_ & 0x2000000) && actionRunner->successCount_14_ <= 0) {
        if (inline_ov000_02169850(actorIndex)) {
            action->unknown_b_1_ = 1;
            return 0x1ef;
        }
    }
    if (actionData->actionId_4_0_ == 0x1f8) {
        struct Struct_ov024_021e99d8_2* originalActionData =
            (struct Struct_ov024_021e99d8_2*)FindActionData_02079e2c((char*)GetActionTables_020797dc(), action->originalActionId_2_);
        if (!originalActionData) {
            return 0;
        }
        if ((unsigned short)action->originalActionId_2_ == 0x1c || (unsigned short)action->originalActionId_2_ == 0x247) {
            return 0x2e;
        }
        return SelectPartyOrEnemyMessage_ov024_021da644(actorIndex, originalActionData->messageIds_20_.partyMessageId_0_0_, originalActionData->messageIds_20_.enemyMessageId_1_2_);
    }
    int messageId = SelectPartyOrEnemyMessage_ov024_021da644(actorIndex, actionData->messageIds_20_.partyMessageId_0_0_, actionData->messageIds_20_.enemyMessageId_1_2_);
    if (messageId == 1 && inline_ov000_02169850(actorIndex)) {
        struct Struct_ov024_021e99d8_7* partyMember =
            (struct Struct_ov024_021e99d8_7*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), actorIndex);
        if (partyMember && (actionData->flags_10_ & 0x100000)) {
            if (IsDoubleAttackWeaponEquipped_020850d0(partyMember->pPartyMemberData_150_)) {
                return 0x10;
            }
        }
    }
    return messageId;
}
