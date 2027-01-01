#include <globaldefs.h>
#include "World/Object3D.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "NitroSDK/Graphics.h"

struct Struct_ov015_0218c03c_2
{
    char pScene_0_[0x24];
    Object3D* pModelObjects_24_;
    char unknown_28_[0x34 - 0x28];
    unsigned short triangleCount_34_;
    unsigned short quadCount_36_;
};

// USA: DrawViewerNPCModel_ov015_0218edcc
extern "C" ARM void DrawViewerNPCModel_ov015_0218edcc(Struct_ov015_0218c03c_2* model)
{
    GXFIFO_MATRIX_PUSH = 0;
    model->pModelObjects_24_->Draw(false);
    Nitro3DRenderConfig::SubmitToFifo();
    GXFIFO_MATRIX_POP = 1;
    model->triangleCount_34_ = model->quadCount_36_ = 0;
    model->triangleCount_34_ = model->pModelObjects_24_->pModel_->rawInternalModel_->numTriangles;
    model->quadCount_36_ = model->pModelObjects_24_->pModel_->rawInternalModel_->numQuads;
}
