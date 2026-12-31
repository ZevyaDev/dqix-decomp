#if defined(jpn)

#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>

#include "GameState/GameState.h"

struct PartyMember_02054000;
extern "C" void* GetEquippedWeaponItemData_02054000(struct PartyMember_02054000* gameObject);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);

struct Struct_ov000_02171ffc {
    unsigned int isGroupAttack_0_0_ : 1;
    unsigned int isAllEnemiesAttack_0_1_ : 1;
    unsigned int unknown_0_2_ : 30;
};

struct Struct_ov000_02171ffc_2 {
    char unknown_0_[0x2f4];
    struct Struct_ov000_02171ffc unknown_2f4_;
};

struct Struct_ov000_02171ffc_3 {
    char unknown_0_[LOW_REGION(0x144, 0x150)];
    struct Struct_ov000_02171ffc_2* pPartyMemberData_150_;
};

struct Struct_ov000_02171ffc_4 {
    char unknown_0_[0x18];
    short itemId_18_;
};

struct Struct_ov000_0215767c_8 {
    char unknown_0_[0x16];
    short unknown_16_;
};

struct Struct_ov000_02171ffc_5 {
    char unknown_0_[8];
    unsigned int unknown_8_0_ : 8;
    unsigned int unknown_9_0_ : 2;
    unsigned int unknown_9_2_ : 22;
    char unknown_c_[0x14 - 0xc];
    unsigned int unknown_14_0_ : 28;
    unsigned int unknown_17_4_ : 4;
};

struct Struct_ov000_0215ab88 {
    char unknown_0_[0x1c];
    signed char unknown_1c_;
    char unknown_1d_[0x26 - 0x1d];
    short unknown_26_;
    char unknown_28_[0x2c - 0x28];
    short unknown_2c_;
    char unknown_2e_[0x4c - 0x2e];
    int unknown_4c_;
};

extern "C" struct Struct_ov000_0215767c_8* FindPanelItemData_ov000_02171d90(struct Struct_ov000_0215ab88* panel, int itemId);
extern "C" struct Struct_ov000_02171ffc_5* FindPanelActionData_ov000_02170cf8(struct Struct_ov000_0215ab88* panel, int actionId);

// USA: GetPanelCommandTargetScope_ov000_02171ffc
extern "C" ARM int GetPanelCommandTargetScope_ov000_02171ffc(struct Struct_ov000_0215ab88* panel) {
    struct Struct_ov000_02171ffc_3* partyMember = (struct Struct_ov000_02171ffc_3*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), panel->unknown_4c_);
    if (partyMember == 0) {
        return 2;
    }
    short actionId = panel->unknown_26_;
    int targetScope = 2;
    if (panel->unknown_1c_ == 4) {
        struct Struct_ov000_0215767c_8* itemData = FindPanelItemData_ov000_02171d90(panel, panel->unknown_2c_);
        if (itemData == 0) {
            return targetScope;
        }
        actionId = itemData->unknown_16_;
    }
    if (actionId == 0x20a) {
        return 3;
    }
    struct Struct_ov000_02171ffc_5* actionData = FindPanelActionData_ov000_02170cf8(panel, (unsigned short)actionId);
    if (actionData == 0) {
        return 2;
    }
    if (actionId == 1) {
        if (partyMember != 0) {
            struct Struct_ov000_02171ffc_4* weaponItemData = (struct Struct_ov000_02171ffc_4*)GetEquippedWeaponItemData_02054000((struct PartyMember_02054000*)partyMember);
            if (weaponItemData != 0 && weaponItemData->itemId_18_ > 0) {
                struct Struct_ov000_02171ffc* battleParams = &partyMember->pPartyMemberData_150_->unknown_2f4_;
                if (battleParams->isAllEnemiesAttack_0_1_) {
                    targetScope = 3;
                } else if (battleParams->isGroupAttack_0_0_) {
                    targetScope = 4;
                }
            }
        }
    } else {
        int targetSide = actionData->unknown_9_0_;
        if (targetSide == 1) {
            targetScope = actionData->unknown_17_4_;
        } else if (targetSide == 2) {
            targetScope = actionData->unknown_17_4_;
        }
    }
    if (targetScope == 6 && partyMember != 0) {
#if defined(jpn)
        targetScope = HasLearnedSkillEntry_02083b00((unsigned char*)partyMember->pPartyMemberData_150_, 0xe6) ? 3 : 2;
#else
        targetScope = 2;
        if (HasLearnedSkillEntry_02083b00((unsigned char*)partyMember->pPartyMemberData_150_, 0xe6)) {
            targetScope = 3;
        }
#endif
    }
    return targetScope;
}
