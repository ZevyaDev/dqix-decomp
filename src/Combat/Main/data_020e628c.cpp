#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern "C" void ConstructWalkingEffects_0208b508(void* walkingEffects);

extern char gWalkingEffects_02108f0c;

// USA: func_020e628c
extern "C" __declspec(initcode) ARM void __sinit_020e628c(void) {
    ConstructWalkingEffects_0208b508(&gWalkingEffects_02108f0c);
}
