#include <globaldefs.h>

struct Struct_0202ea20 {
    char unknown_0_[0x168];
    unsigned int flags_168_;
    char unknown_16c_[0x78];
    int shakeAmplitude_1e4_;
    int shakeTime_1e8_;
};

// USA: StopCameraShake_0202ea20
extern "C" ARM void StopCameraShake_0202ea20(struct Struct_0202ea20* camera) {
    camera->shakeAmplitude_1e4_ = 0;
    camera->shakeTime_1e8_ = 0;
    camera->flags_168_ &= ~0x4;
}
