#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "World/Object3D.h"
#include "Input/Input.h"

extern "C" void UpdateEffectParticles_02055774(int* effect);

struct Struct_ov015_0218e60c {
    char unknown_0_[0xc];
    int pBeffResource_c_;
};

struct Struct_ov015_0218e60c_2 {
    char unknown_0_[0x24];
    void* pModelObjects_24_;
    struct Struct_ov015_0218e60c* pEffectInstance_28_;
    char unknown_2c_[0xe];
    unsigned char isPaused_3a_;
};

// USA: UpdateViewerEffectModel_ov015_0218e60c
extern "C" ARM void UpdateViewerEffectModel_ov015_0218e60c(struct Struct_ov015_0218e60c_2* model) {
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
    struct Struct_ov015_0218e60c* effectInstance = model->pEffectInstance_28_;
    if (effectInstance->pBeffResource_c_ != 0) {
        UpdateEffectParticles_02055774((int*)effectInstance);
    } else {
        ((Object3D*)model->pModelObjects_24_)->AdvanceEffects();
    }
}
