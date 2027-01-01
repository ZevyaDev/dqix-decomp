#include <globaldefs.h>
#include "World/Object3D.h"
#include "Input/Input.h"

extern "C" void LoadViewerDollModel_ov015_0218d50c(void* model);

struct Struct_ov015_0218e4f8 {
    char unknown_0_[0x24];
    char* pModelObjects_24_;
    char unknown_28_[0x2c - 0x24 - 4];
    unsigned char reloadState_2c_;
    char unknown_2d_[0x3a - 0x2c - 1];
    unsigned char isPaused_3a_;
};

// USA: UpdateViewerDollModel_ov015_0218e4f8
extern "C" ARM void UpdateViewerDollModel_ov015_0218e4f8(struct Struct_ov015_0218e4f8* model) {
    unsigned char isPaused;
    unsigned char reloadState = model->reloadState_2c_;
    if (reloadState != 0) {
        LoadViewerDollModel_ov015_0218d50c(model);
    }
    isPaused = model->isPaused_3a_;
    char* offsetModelObjects;
    int isAdvancing = 0;
    char* modelObjects = model->pModelObjects_24_;
    offsetModelObjects = modelObjects + 8;
    if (isPaused != 0) {
        if (g_keyManager.TestKeysPressed(0x100)) isAdvancing = 1;
    } else {
        isAdvancing = 1;
    }
    if (!isAdvancing) return;
    ((Object3D*)modelObjects)->AdvanceEffects();
    ((Object3D*)(offsetModelObjects + 0x400))->AdvanceEffects();
    ((Object3D*)(modelObjects + 0x35c))->AdvanceEffects();
    ((Object3D*)(modelObjects + 0xac))->AdvanceEffects();
}
