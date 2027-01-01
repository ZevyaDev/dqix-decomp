#include <globaldefs.h>
#include "World/Object3D.h"
#include "Graphics/Vector.h"

struct Struct_ov015_0218c03c_2
{
    char pScene_0_[0x1c];
    unsigned char modelType_1c_;
    char unknown_1d_[3];
    int* pItemIds_20_;
    Object3D* pModelObjects_24_;
};

static inline const Vector3fix& inline_ov015_0218f5f8(const Object3D* arg0)
{
    return arg0->rotation_;
}

static inline void inline_ov015_0218f5f8_2(Object3D* arg0, const Vector3fix& arg1)
{
    arg0->rotation_ = arg1;
}

// USA: RotateViewerModel_ov015_0218f5f8
extern "C" ARM void RotateViewerModel_ov015_0218f5f8(Struct_ov015_0218c03c_2* model, int turnAngle)
{
    Vector3fix rotation = {0};
    switch (model->modelType_1c_)
    {
    case 0:
        rotation = inline_ov015_0218f5f8(&model->pModelObjects_24_[1]);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(&model->pModelObjects_24_[1], rotation);
        rotation = inline_ov015_0218f5f8(&model->pModelObjects_24_[0]);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(&model->pModelObjects_24_[0], rotation);
        break;
    case 1:
        rotation = inline_ov015_0218f5f8(&model->pModelObjects_24_[6]);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(&model->pModelObjects_24_[6], rotation);
        rotation = inline_ov015_0218f5f8(&model->pModelObjects_24_[1]);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(&model->pModelObjects_24_[1], rotation);
        rotation = inline_ov015_0218f5f8(&model->pModelObjects_24_[5]);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(&model->pModelObjects_24_[5], rotation);
        rotation = inline_ov015_0218f5f8(&model->pModelObjects_24_[0]);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(&model->pModelObjects_24_[0], rotation);
        break;
    default:
        rotation = inline_ov015_0218f5f8(model->pModelObjects_24_);
        rotation.y = fix32ReduceAngle0To2Pi(rotation.y + turnAngle);
        inline_ov015_0218f5f8_2(model->pModelObjects_24_, rotation);
        break;
    }
}
