#include <globaldefs.h>

struct Struct_020daa20 {
    char unknown_0_[8];
    int loadTaskId_8_;
};

// USA: FindFreeVehicleEffectLoad_020daa20
extern "C" ARM struct Struct_020daa20* FindFreeVehicleEffectLoad_020daa20(unsigned char* vehicleEffects) {
    struct Struct_020daa20* effectLoad = (struct Struct_020daa20*)(vehicleEffects + 0x14);
    unsigned char i = 0;
    while (i < 4) {
        if (effectLoad->loadTaskId_8_ == -1) {
            return effectLoad;
        }
        i++;
        effectLoad++;
    }
    return NULL;
}
