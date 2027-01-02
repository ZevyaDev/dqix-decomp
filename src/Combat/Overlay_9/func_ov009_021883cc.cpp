// USA: UpdateCompanionCreationFadeOut_ov009_021883cc
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"
#include "Resource/CharacterCreationUI.h"
#include "NitroSDK/ColorEffects.h"

extern "C" int GetResources_0200fb8c(int*);
struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0*, int);
#if defined(jpn)
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char*, int);
#else
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char*, int);
#endif

extern "C" ARM void UpdateCompanionCreationFadeOut_ov009_021883cc(unsigned char* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
    GameResources* resources = (GameResources*)GetResources_0200fb8c((int*)GameState::GetInstance());
    unsigned char subStep = companionCreationMenu->subStep_c59_;
    if (subStep == 0) {
        SetBrightness(resources, -16, 15);
        ++companionCreationMenu->subStep_c59_;
        return;
    }
    if (subStep != 1 || IsBrightnessTransitionActive(resources))
        return;
    CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)&companionCreationMenu->windowManagers_1f8_[0], 1);
    CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)&companionCreationMenu->windowManagers_1f8_[1], 1);
    ColorEffect_ConfigureBrightnessAdjust(0x04001050, 1, 0);
#if defined(jpn)
    SetCompanionCreationStep_ov009_021855dc(menu, 12);
#else
    SetCompanionCreationStep_ov009_021855dc(menu, 12);
#endif
}
