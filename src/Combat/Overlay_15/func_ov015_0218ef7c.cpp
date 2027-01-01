#include <globaldefs.h>

#include "Combat/Overlay15ViewerContext.h"

struct Struct_ov015_0218ef7c_3 { char unknown_0_[0x1a4]; int menuPage_1a4_; };
struct Struct_ov015_0218ef7c { char unknown_0_[8]; unsigned short entryId_8_; };
struct Struct_ov015_0218ef7c_2 { void* pScene_0_; char unknown_4_[0x18]; unsigned char modelType_1c_; };

// USA: PrepareViewerModelForMenuEntry_ov015_0218ef7c
extern "C" ARM int PrepareViewerModelForMenuEntry_ov015_0218ef7c(Struct_ov015_0218ef7c_2* model, Struct_ov015_0218ef7c_3* scene, Struct_ov015_0218ef7c* menuEntry) {
    model->pScene_0_ = scene;
    int pageIndexOrModelType = scene->menuPage_1a4_ - 4;
    switch (pageIndexOrModelType) {
    case 0:
        if (menuEntry->entryId_8_ == 0) {
            pageIndexOrModelType = 0;
            model->modelType_1c_ = 0;
        } else {
            pageIndexOrModelType = 1;
            model->modelType_1c_ = 1;
        }
        break;
    case 7:
        pageIndexOrModelType = 2;
        model->modelType_1c_ = pageIndexOrModelType;
        break;
    case 8:
        pageIndexOrModelType = 2;
        model->modelType_1c_ = pageIndexOrModelType;
        break;
    case 2:
        pageIndexOrModelType = 3;
        model->modelType_1c_ = pageIndexOrModelType;
        break;
    case 3:
        pageIndexOrModelType = 4;
        model->modelType_1c_ = pageIndexOrModelType;
        break;
    case 9:
        pageIndexOrModelType = 5;
        model->modelType_1c_ = pageIndexOrModelType;
        break;
    case 10:
        pageIndexOrModelType = 6;
        model->modelType_1c_ = pageIndexOrModelType;
        break;
    }
    return AllocateViewerModelBuffers_ov015_0218bcb0(model);
}
