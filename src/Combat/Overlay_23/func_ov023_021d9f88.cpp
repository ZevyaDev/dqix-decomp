#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"

struct MenuCursor_0205ba68;
extern "C" void SetMenuCursorGrid_0205ba68(MenuCursor_0205ba68*, int, int, int);
struct MenuCursor_0205bacc;
extern "C" void SetMenuCursorItemCount_0205bacc(MenuCursor_0205bacc*, int);
struct MenuCursor_0205bcdc;
extern "C" void SetTouchMenuCursorIndex_0205bcdc(MenuCursor_0205bcdc*, int);
extern "C" void SetMenuCursorIndex_0205bb04(void*, int);
struct Struct_02000c9c_8;
extern "C" unsigned char func_0200fb08(Struct_02000c9c_8*);
extern "C" void BuildCompanionCreationConfirmationText_ov023_021da100(char*, char*, int);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#else
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int, int);
#endif

// USA: OpenCompanionCreationConfirmationWindow_ov023_021d9f88
extern "C" ARM void OpenCompanionCreationConfirmationWindow_ov023_021d9f88(void* menuAddress) {
    CompanionCreationMenu_ov009_021842a0* menu = (CompanionCreationMenu_ov009_021842a0*)menuAddress;
    Struct_ov023_021d9c7c* windowManager = &menu->windowManagers_1f8_[1];
    menu->choiceIndex_d84_ = 0;
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)windowManager->touchCursor_4_, 1, 2, 0);
    SetMenuCursorGrid_0205ba68((MenuCursor_0205ba68*)windowManager->keyCursor_54_, 1, 2, 0);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)windowManager->touchCursor_4_, 2);
    SetMenuCursorItemCount_0205bacc((MenuCursor_0205bacc*)windowManager->keyCursor_54_, 2);
    menu->windowManagers_1f8_[1].touchCursor_4_[1] = 1;
    menu->windowManagers_1f8_[1].keyCursor_54_[1] = 1;
    signed char choiceIndex = menu->choiceIndex_d84_;
    SetTouchMenuCursorIndex_0205bcdc((MenuCursor_0205bcdc*)windowManager->touchCursor_4_, choiceIndex);
    SetMenuCursorIndex_0205bb04(menu->windowManagers_1f8_[1].keyCursor_54_, choiceIndex);
    menu->windowManagers_1f8_[1].unknown_94_[0] = 1;
    menu->windowManagers_1f8_[1].unknown_94_[1] = 1;

#if defined(jpn)
    int textX = 0xe;
    menu->windowManagers_1f8_[1].nextLayout_a0_[0] = 7;
    menu->windowManagers_1f8_[1].nextLayout_a0_[1] = 5;
    menu->windowManagers_1f8_[1].nextLayout_a0_[2] = 0x18;
    menu->windowManagers_1f8_[1].nextLayout_a0_[3] = 0xa;
    menu->windowManagers_1f8_[1].nextLayout_a0_[4] = textX;
    menu->windowManagers_1f8_[1].nextLayout_a0_[5] = 0;
    menu->windowManagers_1f8_[1].nextLayout_a0_[6] = 0xc;
    menu->windowManagers_1f8_[1].nextLayout_a0_[7] = 0x10;
    menu->windowManagers_1f8_[1].nextWindowId_b1_ = 1;
    menu->windowManagers_1f8_[1].fontSize_b7_ = 0xc;
    menu->windowManagers_1f8_[1].isNextWindowTransparent_b5_ = 1;
    menu->windowManagers_1f8_[1].isNextWindowFrameless_b6_ = 0;
    memset(menu->pTextBuffer_f8_, 0, 0x800);
    BuildCompanionCreationConfirmationText_ov023_021da100((char*)menu, menu->pTextBuffer_f8_, 0);
    OpenTextWindow_0205d304(&menu->windowManagers_1f8_[1], menu->pTextBuffer_f8_, 0, 0, 0, 0, 0);
#else
    int textX = 0x10;
    unsigned char language = func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance());
    switch (language) {
        case 2: textX = 0xe; break;
        case 4: textX = 0x15; break;
        case 3: textX = 0xa; break;
        case 5: textX = 0x15; break;
        default: break;
    }
    Struct_ov023_021d9c7c* windowManagerForLayout = &menu->windowManagers_1f8_[1];
    windowManagerForLayout->nextLayout_a0_[0] = 6;
    windowManagerForLayout->nextLayout_a0_[1] = 5;
    windowManagerForLayout->nextLayout_a0_[2] = 0x1a;
    windowManagerForLayout->nextLayout_a0_[3] = 0xa;
    windowManagerForLayout->nextLayout_a0_[4] = textX;
    windowManagerForLayout->nextLayout_a0_[5] = 0;
    windowManagerForLayout->nextLayout_a0_[6] = 0xc;
    windowManagerForLayout->nextLayout_a0_[7] = 0x10;
    windowManagerForLayout->nextWindowId_b1_ = 1;
    windowManagerForLayout->fontSize_b7_ = 0xc;
    windowManagerForLayout->isNextWindowTransparent_b5_ = 1;
    windowManagerForLayout->isNextWindowFrameless_b6_ = 0;
    void* textBuffer = menu->pTextBuffer_f8_;
    memset(textBuffer, 0, 0x960);
    BuildCompanionCreationConfirmationText_ov023_021da100((char*)menu, (char*)textBuffer, 0);
    OpenTextWindow_0205d304(windowManagerForLayout, textBuffer, 0, 0, 0, 0, 0, 1);
#endif
}
