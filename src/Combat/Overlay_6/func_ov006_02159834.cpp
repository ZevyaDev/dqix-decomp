#if defined(jpn)
#define R(j,u) (j)
#define data_ov006_0215ffb4 data_ov006_02161318
#define data_ov006_0215ffc0 data_ov006_0216131b
#define data_ov006_0215ffc4 data_ov006_02161328
#define data_ov006_0215ffca data_ov006_02161336
#define data_ov006_0215ffe2 data_ov006_0216132e
#define data_ov006_0215fff4 data_ov006_02161346
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"

struct KrakPotMenu_ov006_02157a60 {
    char unknown_0_[R(0x94, 0x9c)];
    char unknown_9c_[0x64];
    char unknown_100_[R(0x293, 0x28b)];
    unsigned char quantity_38b_;
    char unknown_38c_[0x7];
    unsigned char touchRepeatTimer_393_;
    char unknown_394_[0x9c];
    unsigned char isQuantityRaised_430_;
    unsigned char isQuantityLowered_431_;
};

extern "C" short FindTouchHeldLayoutGroup_ov023_021e2868(void* layout);
extern "C" short FindTouchedLayoutGroup_ov023_021e29d0(void* layout);
extern "C" unsigned short UpdateKeyRepeat_02081f20(void* keyRepeat, int elapsedFrames);
extern "C" unsigned short GetRepeatedKey_ov006_021599ac(void** keyRepeat);
extern "C" void RaiseKrakPotIngredientQuantity_ov006_02159320(KrakPotMenu_ov006_02157a60* menu);
extern "C" void LowerKrakPotIngredientQuantity_ov006_021593b0(KrakPotMenu_ov006_02157a60* menu);

// USA: UpdateKrakPotQuantityInput_ov006_02159834
extern "C" ARM int UpdateKrakPotQuantityInput_ov006_02159834(KrakPotMenu_ov006_02157a60* menu) {
    int isConfirmTouched = 0;
    int isCancelTouched = 0;
    int quantityStep = 0;
    if (menu->touchRepeatTimer_393_ < 5) {
        menu->touchRepeatTimer_393_++;
    } else {
        short heldGroupId = FindTouchHeldLayoutGroup_ov023_021e2868(menu->unknown_100_);
        if (heldGroupId == 0x76)
            quantityStep = 1;
        if (heldGroupId == 0x77)
            quantityStep = -1;
        if (quantityStep != 0)
            menu->touchRepeatTimer_393_ = 0;
    }
    unsigned char requestedQuantity = 0;
    short touchedGroupId = FindTouchedLayoutGroup_ov023_021e29d0(menu->unknown_100_);
    if (touchedGroupId >= 0) {
        if (touchedGroupId == 0x76)
            quantityStep = 1;
        if (touchedGroupId == 0x77)
            quantityStep = -1;
        isConfirmTouched = touchedGroupId == 0x11 ? 1 : 0;
        isCancelTouched = touchedGroupId == 0x12 ? 1 : 0;
    }
    if ((unsigned short)(UpdateKeyRepeat_02081f20(menu->unknown_9c_, GameState::GetInstance()->GetTickCount()) + 0xffff) <= 1) {
        unsigned short key = GetRepeatedKey_ov006_021599ac((void**)menu->unknown_9c_);
        if (key == 0x40)
            quantityStep = 1;
        if (key == 0x80)
            quantityStep = -1;
        if (key == 0x20)
            requestedQuantity = 9;
        if (key == 0x10)
            requestedQuantity = 1;
    }
    if (requestedQuantity != 0) {
        int previousQuantity = menu->quantity_38b_;
        menu->quantity_38b_ = requestedQuantity;
        if (requestedQuantity == 9)
            RaiseKrakPotIngredientQuantity_ov006_02159320(menu);
        else
            LowerKrakPotIngredientQuantity_ov006_021593b0(menu);
        menu->isQuantityRaised_430_ = previousQuantity < menu->quantity_38b_ ? 1 : 0;
        menu->isQuantityLowered_431_ = menu->quantity_38b_ < previousQuantity ? 1 : 0;
        return 1;
    }
    if (quantityStep != 0) {
        if (quantityStep > 0)
            RaiseKrakPotIngredientQuantity_ov006_02159320(menu);
        else
            LowerKrakPotIngredientQuantity_ov006_021593b0(menu);
        return 1;
    }
    if (isConfirmTouched)
        return 2;
    if (isCancelTouched)
        return 3;
    return 0;
}
