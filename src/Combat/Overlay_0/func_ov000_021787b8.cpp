#include <globaldefs.h>
#include "std_library_functions.h"

struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;

struct Struct_ov000_02178074_4 {
#if defined(jpn)
    char unknown_0_[0x28];
#else
    char unknown1_0_[0x5c];
#endif
    char* pTextBuffer_5c_;
};
struct Struct_ov000_021787b8_2 {
    char unknown_0_[0xa0];
    short nextWidth_a0_;
    short nextHeight_a2_;
    short nextX_a4_;
    short nextY_a6_;
    short nextTextX_a8_;
    short nextTextY_aa_;
    short nextCharacterAdvance_ac_;
    short nextLineHeight_ae_;
    unsigned char unknown_b0_;
    unsigned char nextWindowId_b1_;
    char unknown_b2_[0xa];
};
struct Struct_ov000_021787b8_3 {
    int unknown_0_;
    int pageCount_4_;
    char unknown_8_[0x48];
};
struct Struct_ov000_021787b8_4 {
    char unknown_0_[0x188];
    Struct_ov000_021787b8_2 windowManager_188_;
    Struct_ov000_021787b8_3 keyMenuCursor_244_;
};

extern "C" Struct_ov000_02178074_4* GetMessageWindow_020421a0();
extern "C" void SetMenuCursorGrid_0205ba68(struct MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" int CountListedEnemyGroups_ov000_0217538c(void* battleUI);
extern "C" int GetListedEnemyGroupRow_ov000_021753d8(void* battleUI, int enemyTargetSlot);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(void* panel, int panelCount, int enemyTargetCount);
extern "C" void BuildPanelEnemyTargetListText_ov000_02178938(void* battleUI, void* panel, int enemyTargetCount, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov000_021787b8 {
    char unknown_0_[0x1d];
    signed char enemyTargetSlot_1d_;
    char unknown_1e_[0x44 - 0x1e];
    int x_44_;
    int y_48_;
};

// USA: OpenPanelEnemyTargetMenu_ov000_021787b8
extern "C" ARM void OpenPanelEnemyTargetMenu_ov000_021787b8(Struct_ov000_021787b8_4* battleUI, struct Struct_ov000_021787b8* panel, int panelCount, int enemyTargetCount) {
    if (panel == 0) {
        return;
    }
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    int groupCount = CountListedEnemyGroups_ov000_0217538c(battleUI);
    int groupRow = GetListedEnemyGroupRow_ov000_021753d8(battleUI, panel->enemyTargetSlot_1d_);
    ConfigurePanelMenuCursors_ov000_0217ab8c(panel, panelCount, enemyTargetCount);
    Struct_ov000_021787b8_2* windowManager = &battleUI->windowManager_188_;
#if defined(jpn)
    windowManager->nextWidth_a0_ = 1;
#else
    windowManager->nextWidth_a0_ = 0x10;
#endif
    windowManager->nextHeight_a2_ = 1;
    windowManager->nextX_a4_ = (panelX >> 3) + 0xe;
#if defined(jpn)
    windowManager->nextY_a6_ = (panelY >> 3) + 1;
#else
    windowManager->nextY_a6_ = panelY >> 3;
#endif
    windowManager->nextTextX_a8_ = 0xc;
    windowManager->nextTextY_aa_ = 6;
    windowManager->nextCharacterAdvance_ac_ = 0xa;
    windowManager->nextLineHeight_ae_ = 0x10;
    windowManager->nextWindowId_b1_ = 0xe;
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)&battleUI->keyMenuCursor_244_, 1, groupCount, 0);
    battleUI->keyMenuCursor_244_.pageCount_4_ = 1;
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)&battleUI->keyMenuCursor_244_, groupCount);
    SetMenuCursorIndex_0205bb04(&battleUI->keyMenuCursor_244_, groupRow);
    char* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#if defined(jpn)
    memset(textBuffer, 0, 0x800);
#else
    memset(textBuffer, 0, 0x960);
#endif
    BuildPanelEnemyTargetListText_ov000_02178938(battleUI, panel, enemyTargetCount, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0, 0);
#endif
}
