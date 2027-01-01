#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#endif

#include "std_library_functions.h"

struct MenuCursor_0205ba68;
struct MenuCursor_0205bacc;

extern "C" int CountListedEnemyGroups_ov000_0217538c(void* battleUI);
extern "C" int GetListedEnemyGroupRow_ov000_021753d8(void* battleUI, int enemyTargetSlot);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" void SetMenuCursorGrid_0205ba68(struct MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" int GetMessageWindow_020421a0();
extern "C" void BuildPartyEnemyTargetListText_ov000_0217a688(void* battleUI, void* panel, int enemyTargetCount, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenCoOpDeGraceTargetMenu_ov000_0217a514
extern "C" ARM void OpenCoOpDeGraceTargetMenu_ov000_0217a514(char* battleUI, char* panel, int panelCount, int enemyTargetCount) {
    if (panel == NULL) return;

    int groupCount = CountListedEnemyGroups_ov000_0217538c(battleUI);
    int groupRow = GetListedEnemyGroupRow_ov000_021753d8(battleUI, *(signed char*)(panel + 0x1d));
    ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);

    char* windowManager = battleUI + 0x188;
#if defined(jpn)
    *(short*)(windowManager + 0xa0) = 1;
#else
    *(short*)(windowManager + 0xa0) = 0x10;
#endif
    *(short*)(windowManager + 0xa2) = 1;
    *(short*)(windowManager + 0xa4) = 0xd;
    *(short*)(windowManager + 0xa6) = 9;
    *(short*)(windowManager + 0xa8) = 0xc;
    *(short*)(windowManager + 0xaa) = 6;
    *(short*)(windowManager + 0xac) = 0xa;
    *(short*)(windowManager + 0xae) = 0x10;
    *(unsigned char*)(windowManager + 0xb1) = 0x19;

    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)(battleUI + 0x244), 1, groupCount, 0);
    *(int*)(battleUI + 0x248) = 1;
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)(battleUI + 0x244), groupCount);
    SetMenuCursorIndex_0205bb04(battleUI + 0x244, groupRow);

    int messageWindow = GetMessageWindow_020421a0();
    void* textBuffer = *(void**)((char*)messageWindow + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildPartyEnemyTargetListText_ov000_0217a688(battleUI, panel, enemyTargetCount, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0, 0);
#endif
}
