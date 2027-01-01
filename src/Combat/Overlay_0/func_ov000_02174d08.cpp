#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_02174d08_7538 = 0x1faa };
#else
enum { Enum_ov000_02174d08_7538 = 0x1d72 };
#endif

struct Struct_ov000_021735d0_2 {
    char unknown_0_[0x4c];
    int memberIndex_4c_;
    char unknown_50_[0x448 - 0x50];
};

struct Struct_ov000_021735d0_3 {
    char unknown_0_[0x6c];
    signed char unknown_6c_[4];
    char unknown_70_[0x17c - 0x70];
    int selectedMemberIndex_17c_;
};

extern "C" struct Struct_ov000_021735d0_2* GetSelectedMemberPanel_ov000_0217f8c0(struct Struct_ov000_021735d0_3* battleUI);

struct Struct_ov000_02184288 { int unknown_0_; int listedEnemyCount_4_; int pBattleUI_8_; };
extern int gPartyMemberPanelCount_ov000_02183ff0;
extern struct Struct_ov000_02184288 gBattleUIContext_ov000_02184288;

extern "C" void OpenPartyCommandMenu_ov000_02177184(void* battleUI, void* panel, int panelCount, int enemyTargetCount);
extern "C" void ClearPanelCommand_ov000_0217f518(void* panel);
extern "C" void OpenPanelCommandMenuWindow_ov000_0217636c(void* panel, int hasFrame);

struct Struct_ov000_02174d08 {
    char unknown_0_[0x118];
    int cursorChange_118_;
};

// USA: OpenRequestedBattleCommandMenu_ov000_02174d08
extern "C" ARM void OpenRequestedBattleCommandMenu_ov000_02174d08(void* battleUI) {
    unsigned short flags = *(unsigned short*)((char*)battleUI + Enum_ov000_02174d08_7538);
    if (flags & 2) {
        struct Struct_ov000_021735d0_2* partyMenuPanel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
        OpenPartyCommandMenu_ov000_02177184(battleUI, partyMenuPanel, gPartyMemberPanelCount_ov000_02183ff0, gBattleUIContext_ov000_02184288.listedEnemyCount_4_);
        return;
    }
    if (!(flags & 4)) {
        return;
    }
    struct Struct_ov000_021735d0_2* selectedPanel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
    if (selectedPanel == 0) {
        return;
    }
    int hasFrame = (((struct Struct_ov000_02174d08*)battleUI)->cursorChange_118_ == 2) ? 1 : 0;
    ClearPanelCommand_ov000_0217f518(selectedPanel);
    if (*(int*)((char*)selectedPanel + 0x38) != 0) {
        OpenPanelCommandMenuWindow_ov000_0217636c(selectedPanel, hasFrame);
    }
    unsigned short clearedFlags = *(unsigned short*)((char*)battleUI + Enum_ov000_02174d08_7538);
    clearedFlags &= ~4;
    *(unsigned short*)((char*)battleUI + Enum_ov000_02174d08_7538) = clearedFlags;
}
