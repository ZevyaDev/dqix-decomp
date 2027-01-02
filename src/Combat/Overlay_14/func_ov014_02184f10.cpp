#include <globaldefs.h>

struct Struct_ov014_02184f10 {
    char unknown_0_[0x48];
    int pMonsterListItem_48_;
    int pPreviousMonsterListItem_4c_;
    int pMonsterListEntry_50_;
    int pPreviousMonsterListEntry_54_;
    char unknown_58_[0x7c - 0x58];
    unsigned char state_7c_;
    char unknown_7d_[0x81 - 0x7d];
    unsigned char flags_81_;
};

extern "C" void StartMonsterPageLoad_ov014_02184f78(struct Struct_ov014_02184f10* monsterPage, int monsterListItem, int monsterListEntry, int isNewMonster);

// USA: ChangeMonsterPageItem_ov014_02184f10
extern "C" ARM void ChangeMonsterPageItem_ov014_02184f10(struct Struct_ov014_02184f10* monsterPage, int monsterListItem, int monsterListEntry) {
    if (!monsterPage->state_7c_) {
        return;
    }
    if (monsterPage->pPreviousMonsterListItem_4c_ != monsterPage->pMonsterListItem_48_) {
        monsterPage->pPreviousMonsterListItem_4c_ = monsterPage->pMonsterListItem_48_;
        monsterPage->pPreviousMonsterListEntry_54_ = monsterPage->pMonsterListEntry_50_;
        monsterPage->flags_81_ |= 0x20;
    }
    if (monsterListItem == 0 || monsterListEntry == 0) {
        monsterPage->pMonsterListItem_48_ = monsterListItem;
        return;
    }
    if (monsterPage->pMonsterListItem_48_ == monsterListItem || monsterPage->pMonsterListEntry_50_ == monsterListEntry) {
        return;
    }
    StartMonsterPageLoad_ov014_02184f78(monsterPage, monsterListItem, monsterListEntry, 1);
}
