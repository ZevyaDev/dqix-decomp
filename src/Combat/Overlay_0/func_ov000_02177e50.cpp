#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#endif

#include "std_library_functions.h"

extern "C" int GetMessageWindow_020421a0();

extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" void BuildBattleWeaponTypeMenuText_ov000_02177f74(void* battleUI, void* buffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov000_02177e50 {
    char unknown_0_[0x44];
    int x_44_;
    int y_48_;
};

// USA: OpenBattleWeaponTypeMenu_ov000_02177e50
extern "C" ARM void OpenBattleWeaponTypeMenu_ov000_02177e50(void* battleUI, struct Struct_ov000_02177e50* panel, int panelCount, int enemyTargetCount) {
    char* battleUIBytes = (char*)battleUI;
    if (panel == 0) {
        return;
    }
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    ConfigureBattleMenuCursors_ov000_0217c638(battleUIBytes, panelCount, enemyTargetCount);
    char* windowManager = battleUIBytes + 0x188;
#if defined(jpn)
    *(short*)(windowManager + 0xa0) = 9;
#else
    *(short*)(windowManager + 0xa0) = 0xb;
#endif
    *(short*)(windowManager + 0xa2) = 9;
    *(short*)(windowManager + 0xa4) = (panelX >> 3) + 9;
    *(short*)(windowManager + 0xa6) = panelY >> 3;
    *(short*)(windowManager + 0xa8) = 0xc;
    *(short*)(windowManager + 0xaa) = 8;
    *(short*)(windowManager + 0xac) = 0xa;
    *(short*)(windowManager + 0xae) = 0xd;
    *(unsigned char*)(windowManager + 0xb1) = 6;
    void* textBuffer;
    int pageCount = *(int*)(windowManager + 0x58);
    textBuffer = *(void**)((char*)GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildBattleWeaponTypeMenuText_ov000_02177f74(battleUIBytes, textBuffer);
    int hasPageArrows = (pageCount > 1) ? 1 : 0;
#if defined(jpn)
    OpenTextWindow_0205d304(battleUIBytes + 0x188, textBuffer, 0, 0, hasPageArrows, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0, 0);
#endif
}
