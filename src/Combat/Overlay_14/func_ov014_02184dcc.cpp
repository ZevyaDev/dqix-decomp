#include <globaldefs.h>

struct Struct_ov014_02184f78;

struct Struct_020a95a4_5 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 1;
    unsigned int unknown_1_3_ : 7;
    unsigned int unknown_2_2_ : 7;
    unsigned int unknown_3_1_ : 7;
};

struct Struct_ov014_02184dcc {
    char unknown_0_[0x48];
    Struct_ov014_02184f78* unknown_48_;
    Struct_ov014_02184f78* unknown_4c_;
    Struct_020a95a4_5* pMonsterListEntry_50_;
    char unknown_54_[0x80 - 0x54];
    unsigned char textPage_80_;
    unsigned char flags_81_;
    char unknown_82_[0x90 - 0x82];
    unsigned char isButtonPressed_90_[3];
    unsigned char isButtonIconPending_93_;
};

extern "C" void StartMonsterPageLoad_ov014_02184f78(Struct_ov014_02184dcc* monsterPage, Struct_ov014_02184f78* monsterListItem, Struct_020a95a4_5* monsterListEntry, bool isNewMonster);

// USA: StartNextMonsterTextPageLoad_ov014_02184dcc
extern "C" ARM void StartNextMonsterTextPageLoad_ov014_02184dcc(Struct_ov014_02184dcc* monsterPage) {
    if (monsterPage->flags_81_ & 1)
        return;
    if (monsterPage->flags_81_ & 8)
        return;
    if (monsterPage->pMonsterListEntry_50_ == NULL || !monsterPage->pMonsterListEntry_50_->unknown_1_2_)
        return;
    unsigned char previousTextPage = monsterPage->textPage_80_;
    StartMonsterPageLoad_ov014_02184f78(monsterPage, monsterPage->unknown_48_, monsterPage->pMonsterListEntry_50_, false);
    monsterPage->textPage_80_ = previousTextPage + 1;
    monsterPage->textPage_80_ %= 2;
    monsterPage->isButtonPressed_90_[2] = true;
    monsterPage->flags_81_ |= 8;
}
