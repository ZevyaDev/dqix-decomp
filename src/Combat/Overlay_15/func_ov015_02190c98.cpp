#include <globaldefs.h>
#include "Input/Input.h"

extern "C" ARM int UpdateViewerCameraControl_ov015_021925a8(void* scene);

struct Struct_ov015_02190c98 {
    char unknown_0_[0x350];
    unsigned char isRedrawNeeded_350_;
};

// USA: IsViewerMenuRedrawNeeded_ov015_02190c98
extern "C" ARM int IsViewerMenuRedrawNeeded_ov015_02190c98(struct Struct_ov015_02190c98* scene) {
    if (scene->isRedrawNeeded_350_ != 0) return 1;
    if (!UpdateViewerCameraControl_ov015_021925a8(scene)) {
        if (g_keyManager.TestKeysHeld(0xc0)) return 1;
    }
    if (!UpdateViewerCameraControl_ov015_021925a8(scene)) {
        if (g_keyManager.TestKeysReleased(0xc0)) return 1;
    }
    return 0;
}
