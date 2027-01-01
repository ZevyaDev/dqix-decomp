#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/CharacterCreationUI.h"
#include "Combat/TryApplyElemFields.h"
#include "Resource/StringList.h"

extern "C" int AppendText_02042058(char*, const char*);

// USA: 021d9d34; JPN: 021da5d8.
extern "C" ARM void ClearCompanionCreationStepWindowText_ov023_021d9d34(char* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
    if (!(companionCreationMenu->flags_d9c_ & 0x4000)) return;
#if defined(jpn)
    memset(companionCreationMenu->pTextBuffer_f8_, 0, 0x800);
    int blankText = ((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4274));
    AppendText_02042058(companionCreationMenu->pTextBuffer_f8_, (const char*)blankText);
    SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)&companionCreationMenu->windowManagers_1f8_[1], 2,
                             (int)companionCreationMenu->pTextBuffer_f8_, 1);
#else
    char* textBuffer = companionCreationMenu->pTextBuffer_f8_;
    memset(textBuffer, 0, 0x960);
    int blankText = ((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4274));
    AppendText_02042058(textBuffer, (const char*)blankText);
    SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)&companionCreationMenu->windowManagers_1f8_[1], 2, (int)textBuffer, 1, 0);
#endif
    companionCreationMenu->flags_d9c_ &= ~0x4000;
}
