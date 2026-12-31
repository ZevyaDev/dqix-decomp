#include "Combat/TryApplyElemFields.h"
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
extern "C" void BuildPanelAllyTargetMenuText_ov000_02179a70(void*, int, int, void*);
struct TextWindowManager_0205d5d0;
// USA: RefreshPanelAllyTargetMenuText_ov000_02179a14
extern "C" ARM void RefreshPanelAllyTargetMenuText_ov000_02179a14(void* battleUI, int panel, int panelCount) {
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildPanelAllyTargetMenuText_ov000_02179a70(battleUI, panel, panelCount, textBuffer);
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x12, (int)textBuffer, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x12, (int)textBuffer, 1, 0);
#endif
}
