// KEEP-NAME
// USA: UpdateKrakPotObjectsAndItemInfo_ov006_02156b80
#include <globaldefs.h>
#include "Resource/AlchemyPot.h"

extern "C" void LoadKrakPotItemInfo_ov006_021557c0(void*);
extern "C" void UpdateItemInfoPanel_ov023_021dc488(void*);

extern "C" ARM void UpdateKrakPotObjectsAndItemInfo_ov006_02156b80(void* screen) {
    Struct_ov006_02154614* krakPotMainScreen = (Struct_ov006_02154614*)screen;
    if (!(krakPotMainScreen->flags_ae2_ & 8)) {
        krakPotMainScreen->unknown_238_.AdvanceEffects();
        krakPotMainScreen->potObject_2e4_.AdvanceEffects();
        krakPotMainScreen->unknown_390_.AdvanceEffects();
        krakPotMainScreen->effectObject_43c_.SetNormalizedAnimationTime(krakPotMainScreen->potObject_2e4_.normalizedAnimationTime_);
    }
    LoadKrakPotItemInfo_ov006_021557c0(krakPotMainScreen);
    UpdateItemInfoPanel_ov023_021dc488(&krakPotMainScreen->itemInfoPanel_ae4_);
}
