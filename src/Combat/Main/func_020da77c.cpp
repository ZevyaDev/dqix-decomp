#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern const char gShipEffectPathFormat_020f2889[];
extern const char gShipEffectName_020f28a1[];
extern const char gLinerEffectName_020f28a6[];
extern const char gEffectPathFormat_020f28ac[];
extern const char gStarflightEffectFileName_020f28bb[];

extern "C" int sprintf(char*, const char*, ...);

struct Struct_020da1ac {
    int parentObjectIndex_0_;
    unsigned char unknown_4_;
    char unknown_5_[3];
    int loadTaskId_8_;
};

struct Struct_020da77c {
    int parentObjectIndex_0_;
    unsigned char unknown_4_;
};

struct Struct_020da77c_2 {
    SafeAllocator* pAllocator_0_;
    char unknown_4_[9];
    unsigned char flags_d_;
    unsigned char effectKind_e_;
};

extern "C" void RemoveVehicleEffectResources_020dabd0(void*);
extern "C" Struct_020da1ac* FindFreeVehicleEffectLoad_020daa20(unsigned char*);
extern "C" void ResetVehicleEffectLoad_020da22c(Struct_020da1ac*);

// USA: StartVehicleEffectLoad_020da77c
extern "C" ARM int StartVehicleEffectLoad_020da77c(Struct_020da77c_2* vehicleEffects, unsigned char effectKind, Struct_020da77c* effectParams) {
    BackgroundLoader* loader;
    Struct_020da1ac* effectLoad;
    SafeAllocator* allocator;
    int loadTaskId;
    char filePath[0x80];
    loader = BackgroundLoader::GetInstance();
    if (!loader) return 0;
    if (vehicleEffects->flags_d_ & 1) return 0;
    if (vehicleEffects->effectKind_e_ != 0) {
        RemoveVehicleEffectResources_020dabd0(vehicleEffects);
    }
    allocator = vehicleEffects->pAllocator_0_;
    if (!allocator) return 0;
    allocator->Reset();
    vehicleEffects->flags_d_ = 0;
    vehicleEffects->effectKind_e_ = effectKind;
    effectLoad = FindFreeVehicleEffectLoad_020daa20((unsigned char*)vehicleEffects);
    if (!effectLoad) return 0;
    effectLoad->parentObjectIndex_0_ = effectParams->parentObjectIndex_0_;
    effectLoad->unknown_4_ = effectParams->unknown_4_;
    loadTaskId = -1;
    switch (vehicleEffects->effectKind_e_) {
    case 1:
        sprintf(filePath, gShipEffectPathFormat_020f2889, gShipEffectName_020f28a1);
        loadTaskId = loader->QueueLoadGP1(filePath, allocator);
        break;
    case 2:
        sprintf(filePath, gShipEffectPathFormat_020f2889, gLinerEffectName_020f28a6);
        loadTaskId = loader->QueueLoadGP1(filePath, allocator);
        break;
    case 3:
        sprintf(filePath, gEffectPathFormat_020f28ac, gStarflightEffectFileName_020f28bb);
        loadTaskId = loader->QueueLoadFile(filePath, allocator);
        break;
    }
    if (loadTaskId == -1) {
        ResetVehicleEffectLoad_020da22c(effectLoad);
        return 0;
    }
    effectLoad->loadTaskId_8_ = loadTaskId;
    vehicleEffects->flags_d_ |= 1;
    return 1;
}
