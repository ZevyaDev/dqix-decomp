#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_ov014_02184f78 {
    Struct_ov014_02184f78* pNextItem_0_;
    const char* pModelName_4_;
    const char* pName_8_;
    short monsterId_c_;
    char unknown_e_[4];
    signed char unknown_12_;
    unsigned char unknown_13_0_ : 1;
    unsigned char isDefeated_13_1_ : 1;
    unsigned char unknown_13_2_ : 6;
    char unknown_14_[6];
    short monsterListId_1a_;
    char unknown_1c_[4];
};

struct Struct_020a95a4_5 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 1;
    unsigned int unknown_1_3_ : 7;
    unsigned int unknown_2_2_ : 7;
    unsigned int unknown_3_1_ : 7;
};

struct Struct_ov014_021845ec {
    char unknown_0_[0x20];
};

struct Struct_ov014_02184dcc {
    char unknown_0_[0x1c];
    Struct_ov014_021845ec monsterHaunts_1c_;
    char unknown_3c_[0x48 - 0x3c];
    Struct_ov014_02184f78* unknown_48_;
    Struct_ov014_02184f78* unknown_4c_;
    Struct_020a95a4_5* pMonsterListEntry_50_;
    Struct_020a95a4_5* unknown_54_;
    void* pLayout_58_;
    void* unknown_5c_;
    char* pDropItemNames_60_[2];
    char* pText_68_;
    int loadTaskId_6c_;
    int unknown_70_;
    int animationIndex_74_;
    int unknown_78_;
    unsigned char state_7c_;
    unsigned char loadStep_7d_;
    unsigned char unknown_7e_;
    unsigned char step_7f_;
    unsigned char textPage_80_;
    unsigned char flags_81_;
    unsigned char unknown_82_0_ : 1;
    unsigned char unknown_82_1_ : 1;
    unsigned char unknown_82_2_ : 1;
    unsigned char unknown_82_3_ : 1;
    unsigned char unknown_82_4_ : 4;
    short unknown_84_;
    short loadTaskIds_86_[5];
    unsigned char isButtonPressed_90_[3];
    unsigned char isButtonIconPending_93_;
    unsigned char isButtonIconShown_94_;
};

extern "C" bool ResetMonsterHauntsLoad_ov014_02188d10(Struct_ov014_021845ec* monsterHaunts);

// USA: StartMonsterPageLoad_ov014_02184f78
extern "C" ARM void StartMonsterPageLoad_ov014_02184f78(Struct_ov014_02184dcc* monsterPage, Struct_ov014_02184f78* monsterListItem, Struct_020a95a4_5* monsterListEntry, bool isNewMonster) {
    if (monsterPage->state_7c_ == 0)
        return;
    if (monsterListItem == NULL || monsterListEntry == NULL) {
        monsterPage->unknown_48_ = monsterListItem;
        return;
    }

    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    if (monsterPage->loadTaskId_6c_ >= 0) {
        backgroundLoader->RemoveTask(monsterPage->loadTaskId_6c_);
        monsterPage->loadTaskId_6c_ = -1;
    }
    for (int i = 0; i < 5; i++) {
        short loadTaskId = monsterPage->loadTaskIds_86_[i];
        if (loadTaskId >= 0) {
            BackgroundLoader::GetInstance()->RemoveTask(loadTaskId);
            monsterPage->loadTaskIds_86_[i] = -1;
        }
    }
    ResetMonsterHauntsLoad_ov014_02188d10(&monsterPage->monsterHaunts_1c_);
    monsterPage->step_7f_ = 0;
    monsterPage->textPage_80_ = 0;
    monsterPage->unknown_48_ = monsterListItem;
    monsterPage->pMonsterListEntry_50_ = monsterListEntry;
    monsterPage->pDropItemNames_60_[0][0] = '\0';
    monsterPage->pDropItemNames_60_[1][0] = '\0';
    monsterPage->pText_68_[0] = '\0';
    monsterPage->flags_81_ |= 1;
    monsterPage->flags_81_ &= ~8;
    monsterPage->unknown_82_2_ = isNewMonster;
    if (!monsterPage->unknown_48_->isDefeated_13_1_) {
        monsterPage->flags_81_ &= ~1;
        monsterPage->flags_81_ |= 0x10;
        monsterPage->flags_81_ &= ~4;
        monsterPage->isButtonIconPending_93_ = false;
        return;
    }

    monsterPage->flags_81_ &= ~0x10;
    if (monsterPage->unknown_70_ >= 0) {
        backgroundLoader->RemoveTask(monsterPage->unknown_70_);
        monsterPage->unknown_70_ = -1;
    }
    monsterPage->unknown_7e_ = 0;
    monsterPage->isButtonIconPending_93_ = true;
}
