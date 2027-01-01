#include <globaldefs.h>
#include "World/Object3D.h"
#include "Input/Input.h"

struct Struct_ov015_0218e498 {
    unsigned char unknown_0_[0x24];
    unsigned char* pModelObjects_24_;
    unsigned char unknown_28_[0x2c - 0x24 - 4];
    unsigned char reloadState_2c_;
    unsigned char unknown_2d_[0x3a - 0x2c - 1];
    unsigned char isPaused_3a_;
};

extern "C" void LoadViewerPCModel_ov015_0218cc24(struct Struct_ov015_0218e498* model);

// USA: UpdateViewerPCModel_ov015_0218e498
extern "C" ARM void UpdateViewerPCModel_ov015_0218e498(struct Struct_ov015_0218e498* model) {
    if (model->reloadState_2c_ != 0) {
        LoadViewerPCModel_ov015_0218cc24(model);
    }

    unsigned char isPaused = model->isPaused_3a_;
    unsigned char* modelObjects = model->pModelObjects_24_;
    int isAdvancing = 0;
    if (isPaused != 0) {
        if (g_keyManager.TestKeysPressed(0x100) != 0) {
            isAdvancing = 1;
        }
    } else {
        isAdvancing = 1;
    }
    if (isAdvancing) {
        ((Object3D*)modelObjects)->AdvanceEffects();
    }
}
