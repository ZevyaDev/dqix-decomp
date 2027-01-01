#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

extern "C" void OpenResultPanelWindow_ov023_021d921c(void* resultPanel, int text, int windowWidth, int windowHeight);

extern "C" void BuildAttributesIncreasedText_ov023_021d94e4(void* resultPanel, void* textBuffer, unsigned char rowCount);

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

struct TextWindowManager_0205d5d0;
// USA: UpdateAttributeIncreaseResultPanel_ov023_021d90d0
extern "C" ARM int UpdateAttributeIncreaseResultPanel_ov023_021d90d0(char* resultPanel) {
#if defined(jpn)
 enum {Enum_ov023_021d90d0_2400=0x800};
#else
 enum {Enum_ov023_021d90d0_2400=0x960};
#endif
    int ticks = GameState::GetInstance()->GetTickCount();
    if (ticks == 0) ticks = 1;
    unsigned char step = *(unsigned char*)(resultPanel + 0x11c);

    if (step == 0) {
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)(resultPanel + 0x20), 1);
        int nextStep = *(unsigned char*)(resultPanel + 0x11c) + 1;
        *(unsigned char*)(resultPanel + 0x11c) = (unsigned char)nextStep;
        return nextStep;
    }
    if (step == 1) {
        *(unsigned char*)(resultPanel + 0x118) = 0;
        *(unsigned char*)(resultPanel + 0x11d) = 5;
        memset(*(void**)(resultPanel + 0x4), 0, Enum_ov023_021d90d0_2400);
        BuildAttributesIncreasedText_ov023_021d94e4(resultPanel, *(void**)(resultPanel + 4), *(unsigned char*)(resultPanel + 0x118));
        OpenResultPanelWindow_ov023_021d921c(resultPanel, *(int*)(resultPanel + 4), 0x1a, 0x14);
        int nextStep = *(unsigned char*)(resultPanel + 0x11c) + 1;
        *(unsigned char*)(resultPanel + 0x11c) = (unsigned char)nextStep;
        return nextStep;
    }
    if (step != 2) return ticks;

    signed char rowDelay = *(signed char*)(resultPanel + 0x11d);
    if (rowDelay > 0) {
        int newRowDelay = rowDelay - (signed char)ticks;
        *(unsigned char*)(resultPanel + 0x11d) = (unsigned char)newRowDelay;
        return newRowDelay;
    }

    *(unsigned char*)(resultPanel + 0x11d) = 5;
    *(unsigned char*)(resultPanel + 0x118) = *(unsigned char*)(resultPanel + 0x118) + 1;
    memset(*(void**)(resultPanel + 0x4), 0, Enum_ov023_021d90d0_2400);
    BuildAttributesIncreasedText_ov023_021d94e4(resultPanel, *(void**)(resultPanel + 4), *(unsigned char*)(resultPanel + 0x118));

#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(resultPanel + 0x20), 0, *(int*)(resultPanel + 4), 1);

#else
    unsigned char* textWindow = (unsigned char*)FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(resultPanel + 0x20), 0);
    if (textWindow != NULL) {
        textWindow[0xd8] |= 4;
        SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(resultPanel + 0x20), 0, *(int*)(resultPanel + 4), 1, 0);
        textWindow[0xd8] &= ~4;
    }

#endif
    if (*(unsigned char*)(resultPanel + 0x118) == 9) {
        int nextStep = *(unsigned char*)(resultPanel + 0x11c) + 1;
        *(unsigned char*)(resultPanel + 0x11c) = (unsigned char)nextStep;
        return nextStep;
    }
    return *(unsigned char*)(resultPanel + 0x118);
}
