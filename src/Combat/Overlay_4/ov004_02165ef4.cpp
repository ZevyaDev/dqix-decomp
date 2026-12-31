#include <globaldefs.h>

struct Struct_ov004_02165f2c {
    unsigned short unknown_0_;
    unsigned short questState_2_0_ : 2;
    unsigned short isExtraQuest_2_2_ : 1;
    unsigned short unknown_2_3_ : 13;
    unsigned int unknown_4_;
    struct Struct_ov004_02165f2c* pNext_8_;
};

struct Struct_ov004_0217101c {
    struct Struct_ov004_02165f2c* unknown_0_[2];
    struct Struct_ov004_02165f2c* pFirstShownQuest_8_;
    char unknown_c_[0x48 - 0xc];
    short questCounts_48_[2];
    short shownQuestCount_4c_;
    char unknown_4e_[2];
    unsigned char unknown_50_0_ : 6;
    unsigned char isExtraQuestList_50_6_ : 1;
    unsigned char isSortedByStatus_50_7_ : 1;
};

extern "C" void SetMenuGridPageNumbers_ov023_021f65b4(void*, void*, short, short);
struct Struct_ov004_0217101c_2 {
#if defined(jpn)
    void** unknown_0_;
    struct Struct_ov004_0217101c* pQuestList_0_;
#else
    struct Struct_ov004_0217101c* pQuestList_0_;
    void** unknown_4_;
#endif
    struct Struct_ov004_0217101c* inline_ov004_02165f2c() { return pQuestList_0_; }
};
extern struct Struct_ov004_0217101c_2 gQuestList_ov004_0217101c;

// USA: ResetQuestListPageNumbers_ov004_02165ef4
extern "C" ARM void ResetQuestListPageNumbers_ov004_02165ef4(void* menu) {
    const short var2 = 8;
#if !defined(jpn)
    const short var3 = 10;
#endif
    const short var4 = 6;
    short shownQuestCount = gQuestList_ov004_0217101c.inline_ov004_02165f2c()->shownQuestCount_4c_;
    short pageCount = (shownQuestCount + 7) / 8;
    SetMenuGridPageNumbers_ov023_021f65b4(menu, (void*)0x5b, 0, pageCount);
}

// USA: BuildShownQuestList_ov004_02165f2c
extern "C" ARM void BuildShownQuestList_ov004_02165f2c(void) {
    struct Struct_ov004_0217101c* questList = gQuestList_ov004_0217101c.inline_ov004_02165f2c();
    struct Struct_ov004_02165f2c* quest;
    struct Struct_ov004_02165f2c* firstQuest;
    struct Struct_ov004_02165f2c* lastShownQuest;
    short questCount;
    unsigned char* questStateOrder;
    short i;
    if (questList->isSortedByStatus_50_7_ == 1) {
        firstQuest = questList->pFirstShownQuest_8_ = questList->unknown_0_[0];
        questList->shownQuestCount_4c_ = questList->questCounts_48_[0];
        questCount = questList->questCounts_48_[0];
        lastShownQuest = 0;
        {
            unsigned char normalStateOrder[] = {2, 3, 0xff};
            unsigned char extraStateOrder[] = {1, 2, 3, 0xff};
            questStateOrder = normalStateOrder;
            if (questList->isExtraQuestList_50_6_ == 1) {
                firstQuest = questList->unknown_0_[1];
                questStateOrder = extraStateOrder;
                questList->pFirstShownQuest_8_ = firstQuest;
                questList->shownQuestCount_4c_ = questList->questCounts_48_[1];
                questCount = questList->questCounts_48_[1];
            }
            for (; *questStateOrder != 0xff; questStateOrder++) {
                unsigned char questState = *questStateOrder;
                quest = firstQuest;
                for (i = 0; i < questCount; i++) {
                    if (quest->pNext_8_ == 0) {
                        if (quest->isExtraQuest_2_2_ && questState == 1) {
                            if (quest->questState_2_0_ == 0 || quest->questState_2_0_ == questState) {
                                if (lastShownQuest != 0)
                                    lastShownQuest->pNext_8_ = quest;
                                else
                                    questList->pFirstShownQuest_8_ = quest;
                                lastShownQuest = quest;
                            }
                        } else if (questState == quest->questState_2_0_) {
                            if (lastShownQuest != 0)
                                lastShownQuest->pNext_8_ = quest;
                            else
                                questList->pFirstShownQuest_8_ = quest;
                            lastShownQuest = quest;
                        }
                    }
                    quest++;
                }
            }
        }
    } else if (questList->isSortedByStatus_50_7_ == 0) {
        short linkedQuestCount;
        short j;
        quest = questList->unknown_0_[0];
        questList->pFirstShownQuest_8_ = quest;
        questList->shownQuestCount_4c_ = questList->questCounts_48_[0];
        linkedQuestCount = questList->questCounts_48_[0];
        if (questList->isExtraQuestList_50_6_ == 1) {
            quest = questList->unknown_0_[1];
            questList->pFirstShownQuest_8_ = quest;
            questList->shownQuestCount_4c_ = questList->questCounts_48_[1];
            linkedQuestCount = questList->questCounts_48_[1];
        }
        for (j = 0; j < linkedQuestCount - 1; j++) {
            quest->pNext_8_ = quest + 1;
            quest = quest + 1;
        }
    }
}
