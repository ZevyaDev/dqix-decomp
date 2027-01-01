#include <globaldefs.h>

#include "Combat/Overlay15ViewerContext.h"

struct Struct_ov015_0218f02c {
    int pScene_0_;
    unsigned char unknown_4_[0x1c - 4];
    unsigned char modelType_1c_;
};

// USA: PrepareViewerModelForPresetEntry_ov015_0218f02c
extern "C" ARM void PrepareViewerModelForPresetEntry_ov015_0218f02c(struct Struct_ov015_0218f02c* model, int scene, int entryKind) {
    model->pScene_0_ = scene;
    switch (entryKind) {
        case 0: model->modelType_1c_ = 0; break;
        case 1: model->modelType_1c_ = 1; break;
        case 2: model->modelType_1c_ = 3; break;
        case 3: model->modelType_1c_ = 2; break;
        case 4: model->modelType_1c_ = 2; break;
        case 5: model->modelType_1c_ = 5; break;
        case 6: model->modelType_1c_ = 6; break;
        case 7: model->modelType_1c_ = 4; break;
    }
    AllocateViewerModelBuffers_ov015_0218bcb0(model);
}
