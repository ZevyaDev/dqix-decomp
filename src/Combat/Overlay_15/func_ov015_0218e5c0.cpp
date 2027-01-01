#include <globaldefs.h>
#include "World/Object3D.h"
#include "Input/Input.h"

struct Struct_ov015_0218e5c0 {
    char unknown_0_[0x24];
    void* pModelObjects_24_;
    char unknown_28_[0x12];
    unsigned char isPaused_3a_;
};

// USA: UpdateViewerNPCModel_ov015_0218e5c0
extern "C" ARM void UpdateViewerNPCModel_ov015_0218e5c0(struct Struct_ov015_0218e5c0* model) {
    int isAdvancing = 0;
    if (model->isPaused_3a_ != 0) {
        if (g_keyManager.TestKeysPressed(0x100) != 0) {
            isAdvancing = 1;
        }
    } else {
        isAdvancing = 1;
    }
    if (isAdvancing == 0) {
        return;
    }
    ((Object3D*)model->pModelObjects_24_)->AdvanceEffects();
}
