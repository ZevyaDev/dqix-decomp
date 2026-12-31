#include <globaldefs.h>

struct Struct_020da1ac;
extern "C" void ResetVehicleEffectLoad_020da22c(struct Struct_020da1ac* effectLoad);

extern "C" void* GetEffectManager_02057924(void*);
extern "C" void RemoveEffectResource_02057f00(void*, int);

// USA: ResetVehicleEffects_020da1ac
extern "C" ARM void ResetVehicleEffects_020da1ac(void* vehicleEffects) {
    void* effectManager = GetEffectManager_02057924(vehicleEffects);
    if (effectManager) {
        RemoveEffectResource_02057f00(effectManager, 0x14);
        RemoveEffectResource_02057f00(effectManager, 0x15);
        RemoveEffectResource_02057f00(effectManager, 0x16);
    }
    char* effectLoad = (char*)vehicleEffects + 0x14;
    unsigned char i = 0;
    while (i < 4) {
        ResetVehicleEffectLoad_020da22c((struct Struct_020da1ac*)effectLoad);
        i++;
        effectLoad += 0xc;
    }
    *(int*)((char*)vehicleEffects + 0x0) = 0;
    *(int*)((char*)vehicleEffects + 0x4) = 0;
    *(unsigned char*)((char*)vehicleEffects + 0xc) = 0;
    *(unsigned char*)((char*)vehicleEffects + 0xd) = 0;
    *(unsigned char*)((char*)vehicleEffects + 0xe) = 0;
    *(unsigned char*)((char*)vehicleEffects + 0xf) = 0;
    *(unsigned char*)((char*)vehicleEffects + 0x11) = 0;
}
