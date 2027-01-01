#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_020da8e0_2 {
    int parentObjectIndex_0_;
    int unknown_4_;
    int loadTaskId_8_;
};
struct Struct_020da8e0 {
    char unknown_0_[8];
    int parentObjectIndex_8_;
    char unknown_c_;
    unsigned char flags_d_;
    unsigned char effectKind_e_;
    char unknown_f_[5];
    Struct_020da8e0_2 effectLoads_14_[4];
};
extern "C" {
void AddShipOrLinerEffectResources_020daa58(void*, void*, int, int);
void AddStarflightHornEffectResource_020dab68(void*, void*, unsigned int);
void ResetEffectLoad_020da2e4(void*);
}

extern "C" ARM int UpdateVehicleEffectLoad_020da8e0(void* vehicleEffectsAddress)
{
    Struct_020da8e0* vehicleEffects = (Struct_020da8e0*)vehicleEffectsAddress;
    BackgroundLoader* loader = BackgroundLoader::GetInstance();
    if (!loader)
        return 0;
    Struct_020da8e0_2* effectLoad = vehicleEffects->effectLoads_14_;
    int isLoadDone = 1;
    for (unsigned char i = 0; i < 4; ++i, ++effectLoad) {
        int loadTaskId = effectLoad->loadTaskId_8_;
        if (loadTaskId != -1) {
            if (loader->GetTaskStatus(loadTaskId) == 0) {
                isLoadDone = 0;
            } else {
                unsigned int fileSize = 0;
                void* fileData = NULL;
                loader->GetLoadedFileByID(loadTaskId, &fileData, &fileSize);
                switch (vehicleEffects->effectKind_e_) {
                case 1:
                    AddShipOrLinerEffectResources_020daa58(vehicleEffects, fileData, 3100, 3110);
                    break;
                case 2:
                    AddShipOrLinerEffectResources_020daa58(vehicleEffects, fileData, 3200, 3210);
                    break;
                case 3:
                    AddStarflightHornEffectResource_020dab68(vehicleEffects, fileData, fileSize);
                    break;
                }
                vehicleEffects->parentObjectIndex_8_ = effectLoad->parentObjectIndex_0_;
                vehicleEffects->flags_d_ |= 4;
                loader->RemoveTask(loadTaskId);
                ResetEffectLoad_020da2e4(effectLoad);
            }
        }
    }
    if (isLoadDone)
        vehicleEffects->flags_d_ &= ~1;
    return 1;
}
