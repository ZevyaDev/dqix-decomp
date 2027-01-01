// USA: UpdateCompanionCreationStepBGLoad_ov009_02184d70
#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"


extern "C" ARM void UpdateCompanionCreationStepBGLoad_ov009_02184d70(void* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
    if (!(companionCreationMenu->flags_d9c_ & 0x80) || companionCreationMenu->loadState_d94_ == 2)
        return;
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    unsigned char loadState = companionCreationMenu->loadState_d94_;
#if !defined(jpn)
    int step = companionCreationMenu->step_c58_;
#endif
    if (loadState == 0) {
#if defined(jpn)
        int step = companionCreationMenu->step_c58_;
#endif
        short stringId = step;
        if ((step == 3) | ((step == 2) | (step == 5)))
            stringId = companionCreationMenu->gender_da3_ * 100 + stringId;
#if defined(jpn)
        const char* bgPacPath = (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(stringId));
        companionCreationMenu->loadTaskId_d90_ = backgroundLoader->QueueLoadFile(bgPacPath, 0);
#else
        const char* bgPacName = (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString((short)(stringId + 50)));
        const char* gp2Path = (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(stringId));
        companionCreationMenu->loadTaskId_d90_ = backgroundLoader->QueueLoadFileInGP2(gp2Path, bgPacName, 0);
#endif
        companionCreationMenu->loadState_d94_ = 1;
    } else if (loadState == 1) {
        if (backgroundLoader->GetTaskStatus(companionCreationMenu->loadTaskId_d90_) != 0)
            companionCreationMenu->loadState_d94_ = 2;
    }
}
