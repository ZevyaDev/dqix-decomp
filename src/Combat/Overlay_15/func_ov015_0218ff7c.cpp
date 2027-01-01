#include <globaldefs.h>

struct Struct_ov015_0218ff7c { char unknown_0_[0x1c]; unsigned char modelType_1c_; char unknown_1d_[3]; int* pItemIds_20_; char unknown_24_[8]; unsigned char reloadState_2c_; };

// USA: SetViewerModelItem_ov015_0218ff7c
extern "C" ARM void SetViewerModelItem_ov015_0218ff7c(struct Struct_ov015_0218ff7c* model, int itemSlot, int itemId) {
    unsigned char modelType = model->modelType_1c_;
    if (modelType != 0 && modelType != 1)
        return;
    if (itemId != model->pItemIds_20_[itemSlot]) {
        model->pItemIds_20_[itemSlot] = itemId;
        model->reloadState_2c_ = 1;
    }
}
