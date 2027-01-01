#include <globaldefs.h>

extern "C" void UpdateKeyControlledCamera_020a2d14(void* camera);
extern "C" void UpdateFollowCameraOrbitIfEnabled_020a20f0(void* camera);

// USA: UpdateFollowCamera_020a20d8
extern "C" ARM void UpdateFollowCamera_020a20d8(void* camera) {
    UpdateKeyControlledCamera_020a2d14(camera);
    UpdateFollowCameraOrbitIfEnabled_020a20f0(camera);
}
