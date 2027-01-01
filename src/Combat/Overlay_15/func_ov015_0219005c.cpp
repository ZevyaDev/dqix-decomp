#include <globaldefs.h>

struct Struct_ov015_0219005c { char unknown_0_[0x1c]; unsigned char modelType_1c_; char unknown_1d_[0xf]; unsigned char reloadState_2c_; char unknown_2d_[0x13]; short heightScale_40_; short widthScale_42_; };

// USA: SetViewerModelScale_ov015_0219005c
extern "C" ARM void SetViewerModelScale_ov015_0219005c(struct Struct_ov015_0219005c* model, short widthScale, short heightScale) {
    unsigned char modelType = model->modelType_1c_;
    if (modelType != 0 && modelType != 1)
        return;
    if (model->widthScale_42_ != widthScale || model->heightScale_40_ != heightScale) {
        model->widthScale_42_ = widthScale;
        model->heightScale_40_ = heightScale;
        model->reloadState_2c_ = 2;
    }
}
