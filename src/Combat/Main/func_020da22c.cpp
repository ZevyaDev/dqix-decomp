#include <globaldefs.h>

struct Struct_020da1ac {
    int parentObjectIndex_0_;
    unsigned char unknown_4_;
    int loadTaskId_8_;
};

// USA: ResetVehicleEffectLoad_020da22c
extern "C" ARM void ResetVehicleEffectLoad_020da22c(struct Struct_020da1ac* effectLoad) {
    effectLoad->loadTaskId_8_ = -1;
    effectLoad->parentObjectIndex_0_ = -1;
    effectLoad->unknown_4_ = 0;
}
