// USA: SetKrakPotMainScreenOpenedFromRecords_ov006_021553a8
#include <globaldefs.h>
#include "Resource/AlchemyPot.h"

extern "C" ARM void SetKrakPotMainScreenOpenedFromRecords_ov006_021553a8(void* krakPotMainScreen) {
    Struct_ov006_02154614* mainScreen = (Struct_ov006_02154614*)krakPotMainScreen;
    mainScreen->flags_ae2_ |= 8;
}
