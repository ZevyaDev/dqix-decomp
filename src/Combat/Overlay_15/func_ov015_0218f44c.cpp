#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_ov009_0218aa28 : Vector3i {};

extern "C" void __clear(void* arg0, int arg1);

struct Struct_0200f374 { unsigned char unknown_0_[0x400]; };
struct Struct_ov015_0218f44c { unsigned char unknown_0_[8]; struct Struct_0200f374 unknown_8_[2]; };

struct Struct_ov015_0218f44c_2 {
    unsigned char unknown_0_[0x1c];
    unsigned char modelType_1c_;
    unsigned char unknown_1d_[3];
    unsigned char unknown_20_[4];
    struct Struct_ov015_0218f44c* pModelObjects_24_;
};

// USA: MoveViewerModel_ov015_0218f44c
extern "C" ARM void MoveViewerModel_ov015_0218f44c(struct Struct_ov015_0218f44c_2* model, struct Struct_ov009_0218aa28 movement) {
    Vector3i position;
    __clear(&position, 0xc);
    switch (model->modelType_1c_) {
        case 0:
            position = *(Vector3i*)((char*)model->pModelObjects_24_ + 0xf0);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)model->pModelObjects_24_ + 0xf0) = position;
            position = *(Vector3i*)((char*)model->pModelObjects_24_ + 0x44);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)model->pModelObjects_24_ + 0x44) = position;
            break;
        case 1:
            position = *(Vector3i*)((char*)&model->pModelObjects_24_->unknown_8_[1] + 0x44);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)&model->pModelObjects_24_->unknown_8_[1] + 0x44) = position;
            position = *(Vector3i*)((char*)model->pModelObjects_24_ + 0xf0);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)model->pModelObjects_24_ + 0xf0) = position;
            position = *(Vector3i*)((char*)model->pModelObjects_24_ + 0x3a0);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)model->pModelObjects_24_ + 0x3a0) = position;
            position = *(Vector3i*)((char*)model->pModelObjects_24_ + 0x44);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)model->pModelObjects_24_ + 0x44) = position;
            break;
        default:
            position = *(Vector3i*)((char*)model->pModelObjects_24_ + 0x44);
            Vector3fix_Add(&position, &movement, &position);
            *(Vector3i*)((char*)model->pModelObjects_24_ + 0x44) = position;
            break;
    }
}
