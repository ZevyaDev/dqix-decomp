#include <globaldefs.h>

extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" void RemoveEffectResource_02057f00(void* effectManager, int effectId);

// USA: RemoveVehicleEffectResources_020dabd0
extern "C" ARM int RemoveVehicleEffectResources_020dabd0(void* vehicleEffects) {
    void* effectManager = GetEffectManager_02057924(vehicleEffects);
    unsigned char effectKind = *((unsigned char*)vehicleEffects + 0xe);
    switch (effectKind) {
    case 1:
        RemoveEffectResource_02057f00(effectManager, 0x14);
        RemoveEffectResource_02057f00(effectManager, 0x15);
        break;
    case 2:
        RemoveEffectResource_02057f00(effectManager, 0x14);
        RemoveEffectResource_02057f00(effectManager, 0x15);
        break;
    case 3:
        RemoveEffectResource_02057f00(effectManager, 0x16);
        break;
    }
    return 1;
}
