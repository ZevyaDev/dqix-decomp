#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"

struct TextWindowManager_0205d304;
extern "C" void OpenTextWindow_0205d304(TextWindowManager_0205d304* windowManager, const char* text, int arg2,
                            unsigned char isVerticallyCentered, unsigned char hasPageArrows,
                            unsigned char isSizedToText, void* margins
#if !defined(jpn)
                            , unsigned char font
#endif
);

// USA: 021d9da4; JPN: 021da63c.
extern "C" ARM void OpenCompanionCreationNameWindow_ov023_021d9da4(void* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
#if defined(jpn)
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[0] = 0xa;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[1] = 2;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[2] = 0xb;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[3] = 4;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[4] = 0;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[5] = 2;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[6] = 0x11;
    companionCreationMenu->windowManagers_1f8_[1].nextLayout_a0_[7] = 0x10;
    companionCreationMenu->windowManagers_1f8_[1].nextWindowId_b1_ = 3;
    companionCreationMenu->windowManagers_1f8_[1].fontSize_b7_ = 0xa;
    companionCreationMenu->windowManagers_1f8_[1].isNextWindowTransparent_b5_ = 1;
    companionCreationMenu->windowManagers_1f8_[1].isNextWindowFrameless_b6_ = 1;
    memset(companionCreationMenu->pTextBuffer_f8_, 0, 0x800);
    int blankText = ((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4274));
    sprintf(companionCreationMenu->pTextBuffer_f8_, (const char*)blankText);
    OpenTextWindow_0205d304((TextWindowManager_0205d304*)&companionCreationMenu->windowManagers_1f8_[1], companionCreationMenu->pTextBuffer_f8_, 0, 0, 0, 0, 0);
#else
    Struct_ov023_021d9c7c* windowManager = &companionCreationMenu->windowManagers_1f8_[1];
    windowManager->nextLayout_a0_[0] = 0xa;
    windowManager->nextLayout_a0_[1] = 2;
    windowManager->nextLayout_a0_[2] = 0xb;
    windowManager->nextLayout_a0_[3] = 4;
    windowManager->nextLayout_a0_[4] = 0;
    windowManager->nextLayout_a0_[5] = 2;
    windowManager->nextLayout_a0_[6] = 0x11;
    windowManager->nextLayout_a0_[7] = 0x10;
    windowManager->nextWindowId_b1_ = 3;
    windowManager->fontSize_b7_ = 0xa;
    windowManager->isNextWindowTransparent_b5_ = 1;
    windowManager->isNextWindowFrameless_b6_ = 1;
    char* textBuffer = companionCreationMenu->pTextBuffer_f8_;
    memset(textBuffer, 0, 0x960);
    int blankText = ((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4274));
    sprintf(textBuffer, (const char*)blankText);
    OpenTextWindow_0205d304((TextWindowManager_0205d304*)windowManager, textBuffer, 0, 0, 0, 0, 0, 0);
#endif
}
