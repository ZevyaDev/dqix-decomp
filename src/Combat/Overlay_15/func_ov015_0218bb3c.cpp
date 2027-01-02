#if defined(jpn)
#define R(j,u) (j)
#define data_ov015_02194570 data_ov015_02195190
#define data_ov015_021945a0 data_ov015_021951c0
#define data_ov015_021945d0 data_ov015_021951f0
#define data_ov024_021ff17c data_ov023_021ff17c
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "NitroSDK/Matrix.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"

struct Struct_ov015_0218bb3c_2;

struct Struct_ov015_02194564
{
#if defined(jpn)
    Matrix4x3* pEyeMatrix_8_;
    Matrix4x3* pPositionBoneMatrix_4_;
    Matrix4x3* pTargetMatrix_0_;
#else
    Matrix4x3* pTargetMatrix_0_;
    Matrix4x3* pPositionBoneMatrix_4_;
    Matrix4x3* pEyeMatrix_8_;
#endif
    Matrix4x3 eyeBoneViewMatrix_c_;
    Matrix4x3 targetBoneViewMatrix_3c_;
    Matrix4x3 positionBoneViewMatrix_6c_;
};

extern "C" int GetCurrentRenderBoneIndex_ov015_0218bc9c(Struct_ov015_0218bb3c_2* handler);

extern unsigned char gViewerCameraBoneIndices_ov015_02193fe0[];
extern Struct_ov015_02194564 gViewerCameraBoneMatrices_ov015_02194564;

struct Struct_ov015_0218bb3c
{
    char unknown_0_[8];
    unsigned int unknown_8_;
};

// USA: func_ov015_0218bb3c
extern "C" ARM void func_ov015_0218bb3c(Struct_ov015_0218bb3c* arg0)
{
    if (!(arg0->unknown_8_ & 0x10))
        return;
    if (gViewerCameraBoneIndices_ov015_02193fe0[1] == GetCurrentRenderBoneIndex_ov015_0218bc9c((Struct_ov015_0218bb3c_2*)arg0) && gViewerCameraBoneMatrices_ov015_02194564.pEyeMatrix_8_ != NULL)
    {
        Nitro3D_GetCurrentPosDirMatrices(gViewerCameraBoneMatrices_ov015_02194564.pEyeMatrix_8_, NULL);
        gViewerCameraBoneMatrices_ov015_02194564.eyeBoneViewMatrix_c_ = *gViewerCameraBoneMatrices_ov015_02194564.pEyeMatrix_8_;
        Mat4x3_Multiply(gViewerCameraBoneMatrices_ov015_02194564.pEyeMatrix_8_, Nitro3DRenderConfig::GetInverseViewMatrix(), gViewerCameraBoneMatrices_ov015_02194564.pEyeMatrix_8_);
    }
    if (gViewerCameraBoneIndices_ov015_02193fe0[R(0, 2)] == GetCurrentRenderBoneIndex_ov015_0218bc9c((Struct_ov015_0218bb3c_2*)arg0) && gViewerCameraBoneMatrices_ov015_02194564.pTargetMatrix_0_ != NULL)
    {
        Nitro3D_GetCurrentPosDirMatrices(gViewerCameraBoneMatrices_ov015_02194564.pTargetMatrix_0_, NULL);
        gViewerCameraBoneMatrices_ov015_02194564.targetBoneViewMatrix_3c_ = *gViewerCameraBoneMatrices_ov015_02194564.pTargetMatrix_0_;
        Mat4x3_Multiply(gViewerCameraBoneMatrices_ov015_02194564.pTargetMatrix_0_, Nitro3DRenderConfig::GetInverseViewMatrix(), gViewerCameraBoneMatrices_ov015_02194564.pTargetMatrix_0_);
    }
    if (gViewerCameraBoneIndices_ov015_02193fe0[R(2, 0)] != GetCurrentRenderBoneIndex_ov015_0218bc9c((Struct_ov015_0218bb3c_2*)arg0))
        return;
    if (gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_ == NULL)
        return;
    Nitro3D_GetCurrentPosDirMatrices(gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_, NULL);
    gViewerCameraBoneMatrices_ov015_02194564.positionBoneViewMatrix_6c_ = *gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_;
    Mat4x3_Multiply(gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_, Nitro3DRenderConfig::GetInverseViewMatrix(), gViewerCameraBoneMatrices_ov015_02194564.pPositionBoneMatrix_4_);
}
