#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov006_021599c0_116 = 0x6c, Enum_ov006_021599c0_651 = 0x293 };
#else
enum { Enum_ov006_021599c0_116 = 0x74, Enum_ov006_021599c0_651 = 0x28b };
#endif

struct KrakPotMenu_ov006_02157a60 {
    char unknown_0_[Enum_ov006_021599c0_116];
    char unknown_74_[0x28];
    char unknown_9c_[0x64];
    char unknown_100_[Enum_ov006_021599c0_651];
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
extern "C" int HasRecipeIngredientsForQuantity_ov006_02153a78(void* recipeBook, int quantity);
extern "C" void ShowKrakPotRecipeQuantityWindow_ov006_0215f9e8(KrakPotMenu_ov006_02157a60* menu);
extern "C" void UpdateKrakPotNeededCounts_ov006_0215a5dc(KrakPotMenu_ov006_02157a60* menu);

// USA: UpdateKrakPotRecipeQuantityInput_ov006_021599c0
extern "C" ARM unsigned char UpdateKrakPotRecipeQuantityInput_ov006_021599c0(KrakPotMenu_ov006_02157a60* menu) {
    int isConfirmTouched = 0;
    int isCancelTouched = 0;
    int quantityStep = 0;
    if (menu->touchRepeatTimer_393_ < 5) {
        menu->touchRepeatTimer_393_++;
    } else {
        short heldGroupId = FindTouchHeldLayoutGroup_ov023_021e2868(menu->unknown_100_);
        if (heldGroupId == 0x49)
            quantityStep = 1;
        if (heldGroupId == 0x4a)
            quantityStep = -1;
        if (quantityStep != 0)
            menu->touchRepeatTimer_393_ = 0;
    }
    unsigned char requestedQuantity = 0;
    short touchedGroupId = FindTouchedLayoutGroup_ov023_021e29d0(menu->unknown_100_);
    if (touchedGroupId >= 0) {
        if (touchedGroupId == 0x49)
            quantityStep = 1;
        if (touchedGroupId == 0x4a)
            quantityStep = -1;
        isConfirmTouched = touchedGroupId == 0x4e ? 1 : 0;
        isCancelTouched = touchedGroupId == 0x14 ? 1 : 0;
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
        while (!HasRecipeIngredientsForQuantity_ov006_02153a78(menu->unknown_74_, menu->quantity_38b_))
            menu->quantity_38b_--;
        if (previousQuantity < menu->quantity_38b_)
            menu->isQuantityRaised_430_ = 1;
        if (menu->quantity_38b_ < previousQuantity)
            menu->isQuantityLowered_431_ = 1;
        ShowKrakPotRecipeQuantityWindow_ov006_0215f9e8(menu);
        UpdateKrakPotNeededCounts_ov006_0215a5dc(menu);
        return 1;
    }
    if (quantityStep != 0) {
        int quantityBeforeStep = menu->quantity_38b_;
        menu->quantity_38b_ = quantityBeforeStep + quantityStep;
        if (!HasRecipeIngredientsForQuantity_ov006_02153a78(menu->unknown_74_, menu->quantity_38b_))
            menu->quantity_38b_--;
        if (menu->quantity_38b_ == 0)
            menu->quantity_38b_ = 1;
        if (menu->quantity_38b_ > 9)
            menu->quantity_38b_ = 9;
        if (quantityBeforeStep < menu->quantity_38b_)
            menu->isQuantityRaised_430_ = 1;
        if (menu->quantity_38b_ < quantityBeforeStep)
            menu->isQuantityLowered_431_ = 1;
        ShowKrakPotRecipeQuantityWindow_ov006_0215f9e8(menu);
        UpdateKrakPotNeededCounts_ov006_0215a5dc(menu);
        return 1;
    }
    if (isConfirmTouched)
        return 2;
    if (isCancelTouched)
        return 3;
    return 0;
}
