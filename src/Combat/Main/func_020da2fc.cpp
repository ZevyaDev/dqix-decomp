#include <globaldefs.h>

struct Struct_ov017_021d82fc_6 {
    unsigned char unknown_0_[0xd];
    unsigned char unknown_d_;
};

extern "C" void UpdateVehicleEffectLoad_020da8e0(Struct_ov017_021d82fc_6*);
extern "C" void UpdateVehicleEffects_020da31c(Struct_ov017_021d82fc_6*);

// USA: UpdateVehicleEffectLoadOrEffects_020da2fc
extern "C" ARM void UpdateVehicleEffectLoadOrEffects_020da2fc(Struct_ov017_021d82fc_6* vehicleEffects) {
    if (vehicleEffects->unknown_d_ & 1) {
        UpdateVehicleEffectLoad_020da8e0(vehicleEffects);
        return;
    }
    UpdateVehicleEffects_020da31c(vehicleEffects);
}
