#include <globaldefs.h>

extern "C" int GetMenuGridCursorCell_ov023_021f6558(void* menu, int gridId);
extern "C" void ClearShownQuestList_ov004_021660f4(void);
extern "C" void BuildShownQuestList_ov004_02165f2c(void);
extern "C" void ResetQuestListPageNumbers_ov004_02165ef4(void* menu);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

struct Struct_ov004_02166b40 {
    char unknown_0_[0x48];
    short questCount_48_;
    short extraQuestCount_4a_;
    char unknown_4c_[4];
    unsigned char unknown_50_0_ : 6;
    unsigned char isExtraQuestList_50_6_ : 1;
    unsigned char isSortedByStatus_50_7_ : 1;
};
#if defined(jpn)
struct Struct_ov004_0217101c { unsigned int unknown_0_; struct Struct_ov004_02166b40* pQuestList_4_; };
extern Struct_ov004_0217101c gQuestList_ov004_0217101c;
#define CONTEXT_VALUE gQuestList_ov004_0217101c.pQuestList_4_
#else
extern struct Struct_ov004_02166b40* gQuestList_ov004_0217101c;
#define CONTEXT_VALUE gQuestList_ov004_0217101c
#endif

// USA: OpenSelectedQuestList_ov004_02166b40
#pragma optimize_for_size off
extern "C" ARM int OpenSelectedQuestList_ov004_02166b40(void* menu) {
    struct Struct_ov004_02166b40* questList = CONTEXT_VALUE;
    int selectedCell = GetMenuGridCursorCell_ov023_021f6558(menu, 0x5a);
    short questCount;
    if (selectedCell != 0xb4 && selectedCell == 0xb5) {
        questList->isExtraQuestList_50_6_ = 1;
        questList->isSortedByStatus_50_7_ = 1;
        questCount = questList->extraQuestCount_4a_;
    } else {
        questList->isExtraQuestList_50_6_ = 0;
        questList->isSortedByStatus_50_7_ = 1;
        questCount = questList->questCount_48_;
    }

    if (questCount != 0) {
        ClearShownQuestList_ov004_021660f4();
        BuildShownQuestList_ov004_02165f2c();
        ResetQuestListPageNumbers_ov004_02165ef4(menu);
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x12d);
    } else {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x66);
    }
    return 0;
}
