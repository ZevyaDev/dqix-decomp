#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_020ad61c_2 {
    char unknown_0_[0x44];
    Vector3i position_44_;
    char unknown_50_[0x140 - 0x50];
    int climbCount_140_;
    char unknown_144_[0x168 - 0x144];
    int middlePositionY_168_;
    char unknown_16c_[0x178 - 0x16c];
    int rearPositionY_178_;
};

// USA: RaiseStarflight_020ae3f4
extern "C" ARM void RaiseStarflight_020ae3f4(struct Struct_020ad61c_2* starflight) {
    int climbCount = starflight->climbCount_140_ + 1;
    starflight->climbCount_140_ = climbCount;
    int climbCountSquared = climbCount * climbCount;
    Vector3i position;
    position = starflight->position_44_;
    position.y += (int)(((float)climbCountSquared * 0.005f) * 4096.0f);
    starflight->position_44_ = position;
    starflight->middlePositionY_168_ += (int)(((float)climbCountSquared * 0.005f) * 4096.0f);
    starflight->rearPositionY_178_ += (int)(((float)climbCountSquared * 0.005f) * 4096.0f);
}
