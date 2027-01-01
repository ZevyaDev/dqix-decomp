// KEEP-NAME
// USA: SetKrakPotItemInfoPanelQuantity_ov006_021571b8
#include <globaldefs.h>
#include "Resource/AlchemyPot.h"

extern "C" void SetItemInfoPanelQuantity_ov023_021dced4(void*, unsigned char);

extern "C" ARM void SetKrakPotItemInfoPanelQuantity_ov006_021571b8(void* krakPotMainScreen, unsigned char quantity) {
    Struct_ov006_02154614* mainScreen = (Struct_ov006_02154614*)krakPotMainScreen;
    SetItemInfoPanelQuantity_ov023_021dced4(&mainScreen->itemInfoPanel_ae4_, quantity);
}
