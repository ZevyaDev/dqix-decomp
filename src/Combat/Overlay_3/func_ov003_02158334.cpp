#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02158334_498 = 0x1ee };
#else
enum { Enum_ov003_02158334_498 = 0x1f2 };
#endif
#include "GameState/GameState.h"

struct Struct_020200c0 {
    unsigned int unknown_0_;
    unsigned short unknown_4_;
};

struct Struct_ov003_02158334 {
    char name_0_[0x30];
    unsigned short maxHP_30_;
};

struct Struct_ov000_0215ab88 {
    char unknown_0_[0x130];
    Struct_020200c0* unknown_130_;
    Struct_ov003_02158334* unknown_134_;
};

struct Struct_ov003_02158334_2;

struct Struct_ov003_02158334_3 {
    char unknown_0_[0x18];
    Struct_ov003_02158334_2* pMenuLayout_18_;
    char unknown_1c_[Enum_ov003_02158334_498 - 0x1c];
    unsigned char partyOrder_1f2_[4];
    unsigned char memberCount_1f6_;
};

struct MenuLayout_02080f8c;
extern "C" void SetMenuLayoutTextString_02080f8c(MenuLayout_02080f8c*, int, int);
struct MenuLayout_02080cc0;
extern "C" void SetMenuLayoutTextColor_02080cc0(MenuLayout_02080cc0*, int, int);
extern "C" void OpenMenuLayoutWindow_020813ec(Struct_ov003_02158334_2*, int);

// USA: OpenAbbeyMemberListWindow_ov003_02158334
extern "C" ARM void OpenAbbeyMemberListWindow_ov003_02158334(Struct_ov003_02158334_3* abbey) {
    GameState* gameState = GameState::GetInstance();
    int windowId = 3;
    int textId = 10;

    switch (abbey->memberCount_1f6_) {
    case 3:
        windowId = 4;
        textId = 0xc;
        break;
    case 4:
        windowId = 5;
        textId = 0xf;
        break;
    }

    Struct_ov003_02158334_2* menuLayout = abbey->pMenuLayout_18_;
    for (unsigned char i = 0; i < abbey->memberCount_1f6_; i++) {
        Struct_ov000_0215ab88* member = (Struct_ov000_0215ab88*)GetPartyMemberBaseByIndex_0200ff1c(gameState, abbey->partyOrder_1f2_[i]);
        if (member != NULL) {
            int color = 0xf;
            SetMenuLayoutTextString_02080f8c((MenuLayout_02080f8c*)menuLayout, textId, (int)member->unknown_134_->name_0_);

            int maxHP = member->unknown_134_->maxHP_30_;
            float hpRatio;
            if (maxHP == 0.0f) {
                hpRatio = 0.0f;
            } else {
                int currHP = member->unknown_130_->unknown_4_;
                hpRatio = (float)currHP / maxHP;
            }
            if (hpRatio <= 0.25f) color = 0xd;
            if (hpRatio <= 0.08f) color = 0xb;
            if (member->unknown_130_->unknown_0_ & 1) color = 9;

            SetMenuLayoutTextColor_02080cc0((MenuLayout_02080cc0*)menuLayout, textId, color);
        }
        textId = (short)(textId + 1);
    }

    OpenMenuLayoutWindow_020813ec(menuLayout, windowId);
}
