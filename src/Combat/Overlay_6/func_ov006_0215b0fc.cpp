#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_0215b0fc_16 = 8, Enum_ov006_0215b0fc_2786 = 0x962 };
#else
enum { Enum_ov006_0215b0fc_16 = 0x10, Enum_ov006_0215b0fc_2786 = 0xae2 };
#endif

#include "GameState/GameState.h"

extern "C" int GetResources_0200fb8c(int* gameState);
struct GameResources;
void SetBrightness(GameResources*, int, int);
int IsBrightnessTransitionActive(GameResources*);

struct Struct_ov006_0215b0fc {
    unsigned char unknown_0_[Enum_ov006_0215b0fc_16];
    void* pKrakPotMainScreen_10_;
    unsigned char unknown_14_[0x38f - Enum_ov006_0215b0fc_16 - 4];
    unsigned char state_38f_;
    unsigned char step_390_;
    unsigned char unknown_391_[0x394 - 0x391];
    unsigned short flags_394_;
    unsigned char unknown_396_[0x397 - 0x396];
    unsigned char bgSpriteIndex_397_;
};

// USA: UpdateKrakPotMenuFadeIn_ov006_0215b0fc
extern "C" ARM void UpdateKrakPotMenuFadeIn_ov006_0215b0fc(struct Struct_ov006_0215b0fc* menu) {
    int gameResources = GetResources_0200fb8c((int*)GameState::GetInstance());
    unsigned char step = menu->step_390_;
    if (step == 0) {
        unsigned short var2 = *(unsigned short*)((char*)menu->pKrakPotMainScreen_10_ + Enum_ov006_0215b0fc_2786);
        if (var2 & 0x1008) {
            menu->step_390_ = step + 1;
        }
        return;
    }
    if (step == 1) {
        SetBrightness((GameResources*)gameResources, 0, 8);
        menu->step_390_ = menu->step_390_ + 1;
        return;
    }
    if (step != 2) {
        return;
    }
    if (IsBrightnessTransitionActive((GameResources*)gameResources) != 0) {
        return;
    }
    menu->state_38f_ = 4;
    menu->step_390_ = 0;
    if (menu->flags_394_ & 2) {
        menu->bgSpriteIndex_397_ = 2;
        menu->state_38f_ = 2;
    }
}
