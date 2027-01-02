#include <globaldefs.h>
#if defined(jpn)
#define data_020f1108 data_020f121c
#endif

extern int gWalkingPoisonDamageVtable_020f10f8;
extern int gFloorDamageVtable_020f1118;
extern int data_020f1108;
extern "C" void InitWalkingEffects_0208af78(void*);

// USA: ConstructWalkingEffects_0208b508
extern "C" ARM void* ConstructWalkingEffects_0208b508(void* walkingEffects) {
    *(int**)((char*)walkingEffects + 0x4)  = &gWalkingPoisonDamageVtable_020f10f8;
    *(int**)((char*)walkingEffects + 0x24) = &gFloorDamageVtable_020f1118;
    *(int**)((char*)walkingEffects + 0x40) = &gFloorDamageVtable_020f1118;
    *(int**)((char*)walkingEffects + 0x5c) = &data_020f1108;
    *(int**)((char*)walkingEffects + 0x78) = &gFloorDamageVtable_020f1118;
    InitWalkingEffects_0208af78(walkingEffects);
    return walkingEffects;
}
