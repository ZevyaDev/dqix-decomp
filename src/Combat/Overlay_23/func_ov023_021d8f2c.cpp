#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

extern "C" void OpenResultPanelWindow_ov023_021d921c(void* resultPanel, int text, int windowWidth, int windowHeight);

extern "C" void BuildExperienceEarnedText_ov023_021d9290(void* resultPanel, void* textBuffer, unsigned char rowCount);

struct TextWindowManager_0205d5d0;
// USA: UpdateExperienceResultPanel_ov023_021d8f2c
extern "C" ARM int UpdateExperienceResultPanel_ov023_021d8f2c(char* resultPanel) {
#if defined(jpn)
 enum {Enum_ov023_021d8f2c_2400=0x800};
#else
 enum {Enum_ov023_021d8f2c_2400=0x960};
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
        *(unsigned char*)(resultPanel + 0x118) = 1;
        *(unsigned char*)(resultPanel + 0x11d) = 5;
        *(unsigned char*)(resultPanel + 0x119) = 0;
        unsigned char* gainCount = (unsigned char*)(resultPanel + 0x119);
        int i;
        for (i = 0; i < 4; i++) {
            if (*(int*)(resultPanel + i * 4 + 0xdc) != 0) {
                *gainCount = *gainCount + 1;
            }
        }
        int windowHeight = 0xc;
        switch (*(unsigned char*)(resultPanel + 0x119)) {
            case 1:
                windowHeight = 5;
                break;
            case 2:
                windowHeight = 7;
                break;
            case 3:
                windowHeight = 0xa;
                break;
            case 4:
                windowHeight = 0xc;
                break;
            case 0:
                *(unsigned char*)(resultPanel + 0x118) = 4;
                windowHeight = 5;
                break;
        }
        memset(*(void**)(resultPanel + 4), 0, Enum_ov023_021d8f2c_2400);
        BuildExperienceEarnedText_ov023_021d9290(resultPanel, *(void**)(resultPanel + 4), *(unsigned char*)(resultPanel + 0x118));
        OpenResultPanelWindow_ov023_021d921c(resultPanel, *(int*)(resultPanel + 4), 0x18, windowHeight);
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
    memset(*(void**)(resultPanel + 4), 0, Enum_ov023_021d8f2c_2400);
    BuildExperienceEarnedText_ov023_021d9290(resultPanel, *(void**)(resultPanel + 4), *(unsigned char*)(resultPanel + 0x118));
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(resultPanel + 0x20), 0, *(int*)(resultPanel + 4), 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(resultPanel + 0x20), 0, *(int*)(resultPanel + 4), 1, 0);
#endif

    if (*(unsigned char*)(resultPanel + 0x118) == 4) {
        int nextStep = *(unsigned char*)(resultPanel + 0x11c) + 1;
        *(unsigned char*)(resultPanel + 0x11c) = (unsigned char)nextStep;
        return nextStep;
    }
    return *(unsigned char*)(resultPanel + 0x118);
}
