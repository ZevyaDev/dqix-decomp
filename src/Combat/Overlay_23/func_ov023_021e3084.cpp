#include <globaldefs.h>

#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "NitroSDK/Graphics.h"

extern "C" int GetMenuHaloObject_ov017_021bdbe4(unsigned char* gameResources);
extern "C" int GetMenuWingsObject_ov017_021bdbd8(unsigned char* gameResources);
extern "C" void DrawCharacterModel_ov023_021e5628(void* characterModel, void* wingsAndHalo);

struct Struct_ov023_021e3084 { void* pWingsObject_0_; void* pHaloObject_4_; };

#if defined(jpn)
enum { Enum_ov023_021e3084_308 = 0x130, Enum_ov023_021e3084_1588 = 0x56c, Enum_ov023_021e3084_296 = 0x124 };
#else
enum { Enum_ov023_021e3084_308 = 0x134, Enum_ov023_021e3084_1588 = 0x634, Enum_ov023_021e3084_296 = 0x128 };
#endif

struct Struct_ov023_021e3084_2 {
    unsigned char unknown_0_[Enum_ov023_021e3084_296];
    void* pShownModel_128_;
    unsigned char unknown_12c_[Enum_ov023_021e3084_308 - Enum_ov023_021e3084_296 - sizeof(void*)];
    int unknown_134_;
    unsigned char unknown_138_[Enum_ov023_021e3084_1588 - Enum_ov023_021e3084_308 - sizeof(int)];
    unsigned short flags_634_;
};

// USA: DrawEquipMenuModel_ov023_021e3084
extern "C" ARM void DrawEquipMenuModel_ov023_021e3084(void* menu) {
    Struct_ov023_021e3084_2* equipMenu = (Struct_ov023_021e3084_2*)menu;
    GameState::GetInstance();

    if (equipMenu->unknown_134_ > 0) {
        if (--equipMenu->unknown_134_ == 0) {
            equipMenu->flags_634_ |= 8;
        }
    }

    if ((equipMenu->flags_634_ & 0x20) == 0) {
        return;
    }

    GameResources* gameResources = GetGameResources();
    Struct_ov023_021e3084 wingsAndHalo;
    if (gameResources == NULL) {
        wingsAndHalo.pHaloObject_4_ = NULL;
        wingsAndHalo.pWingsObject_0_ = NULL;
    } else {
        wingsAndHalo.pHaloObject_4_ = (void*)GetMenuHaloObject_ov017_021bdbe4((unsigned char*)gameResources);
        wingsAndHalo.pWingsObject_0_ = (void*)GetMenuWingsObject_ov017_021bdbd8((unsigned char*)gameResources);
    }

    if (equipMenu->pShownModel_128_ != NULL) {
        GXFIFO_MATRIX_PUSH = 0;
        DrawCharacterModel_ov023_021e5628(equipMenu->pShownModel_128_, &wingsAndHalo);
        GXFIFO_MATRIX_POP = 1;
    }
}
