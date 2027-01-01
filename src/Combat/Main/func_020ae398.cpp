#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_020ad61c {
    char unknown_0_[0x44];
    Vector3i position_44_;
    char unknown_50_[0x168 - 0x44 - 12];
    int middlePositionY_168_;
    char unknown_16c_[0x178 - 0x168 - 4];
    int rearPositionY_178_;
};

// USA: LowerStarflight_020ae398
extern "C" ARM void LowerStarflight_020ae398(struct Struct_020ad61c* starflight) {
    Vector3i position;
    position = starflight->position_44_;
    position.y -= 0x199;
    starflight->position_44_ = position;
    starflight->middlePositionY_168_ -= 0x199;
    starflight->rearPositionY_178_ -= 0x199;
}
