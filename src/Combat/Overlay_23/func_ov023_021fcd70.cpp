#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int GetMenuHaloObject_ov017_021bdbe4(unsigned char* gameResources);
extern "C" int GetMenuWingsObject_ov017_021bdbd8(unsigned char* gameResources);
extern "C" void DrawCharacterModel_ov023_021e5628(void* characterModel, void* wingsAndHalo);

struct Struct_ov023_021fcd70 { int pWingsObject_0_; int pHaloObject_4_; };
struct Struct_ov023_021fcd70_2 { unsigned char shownModelIndex_0_0_ : 1; unsigned char unknown_0_1_ : 7; };

// USA: DrawMenuCharacterModel_ov023_021fcd70
extern "C" ARM void DrawMenuCharacterModel_ov023_021fcd70(void* modelObject) {
    int gameResources = (int)GetGameResources();
    Struct_ov023_021fcd70 wingsAndHalo;
    if (gameResources == 0) {
        wingsAndHalo.pHaloObject_4_ = 0;
        wingsAndHalo.pWingsObject_0_ = 0;
    } else {
        wingsAndHalo.pHaloObject_4_ = GetMenuHaloObject_ov017_021bdbe4((unsigned char*)gameResources);
        wingsAndHalo.pWingsObject_0_ = GetMenuWingsObject_ov017_021bdbd8((unsigned char*)gameResources);
    }
    Struct_ov023_021fcd70_2* modelFlags = (Struct_ov023_021fcd70_2*)((char*)modelObject + 0x1864);
    unsigned int shownModelIndex = modelFlags->shownModelIndex_0_0_;
    void* characterModel = (char*)modelObject + 0x20 + shownModelIndex * 0xc20;
    DrawCharacterModel_ov023_021e5628(characterModel, &wingsAndHalo);
}
