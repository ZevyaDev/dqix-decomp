#include <globaldefs.h>

extern "C" void LoadViewerPCAnimations_ov015_0218c538(void *model, int motionFileName);
extern "C" void LoadViewerDollAnimations_ov015_0218c920(void *model, int arg1);

struct Struct_ov015_02190090 {
    char unknown_0_[0x1c];
    unsigned char modelType_1c_;
    char unknown_1d_[0x48 - 0x1c - 1];
    int isBattleMotionSet_48_;
};

// USA: ToggleViewerBattleMotionSet_ov015_02190090
extern "C" ARM void ToggleViewerBattleMotionSet_ov015_02190090(Struct_ov015_02190090 *model) {
    model->isBattleMotionSet_48_++;
    model->isBattleMotionSet_48_ %= 2;
    switch (model->modelType_1c_) {
    case 0:
        LoadViewerPCAnimations_ov015_0218c538(model, 0);
        break;
    case 1:
        LoadViewerDollAnimations_ov015_0218c920(model, 0);
        break;
    }
}
