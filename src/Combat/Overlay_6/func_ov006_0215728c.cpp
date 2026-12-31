// USA: EndKrakPotAlchemiracleEffect_ov006_0215728c
#include <globaldefs.h>
#include "Resource/AlchemyPot.h"

extern "C" ARM void EndKrakPotAlchemiracleEffect_ov006_0215728c(void* krakPotMainScreen) {
    Struct_ov006_02154614* mainScreen = (Struct_ov006_02154614*)krakPotMainScreen;
    mainScreen->alchemiracleEffectStep_12bc_ = 3;
}
