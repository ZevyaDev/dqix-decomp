#include <globaldefs.h>
#include <Graphics/Vector.h>

struct Struct_ov000_0216f210 {
    int unknown_0_;
    Vector3fix eye_4_;
};

// USA: ComputeBattleCameraMinEyeHeight_ov000_0216f210
extern "C" ARM fix32_t ComputeBattleCameraMinEyeHeight_ov000_0216f210(Struct_ov000_0216f210* camera, fix32_t* outDistance) {
    Vector3fix flatEye = camera->eye_4_;
    flatEye.y = 0;
    fix32_t distance = Vector3fix_Length(&flatEye);
    *outDistance = distance;
    if (distance < 0x8000) {
        return 0;
    }
    if (distance > 0x11000) {
        distance = 0x11000;
    }
    fix32_t ratio = fix32_Divide(distance - 0x8000, 0x9000);
    fix32_t easedRatio = 0x1000 - fix32cos(FIX32_MULTIPLY(ratio, 0x1922));
    if (easedRatio < 0) {
        easedRatio = 0;
    }
    return FIX32_MULTIPLY(easedRatio, 0x5000);
}
