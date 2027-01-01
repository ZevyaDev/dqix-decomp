#include <globaldefs.h>
#include "World/Object3D.h"
#include "Combat/Overlay15ViewerContext.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"
#include "NitroSDK/Graphics.h"

#if defined(jpn)
#define func_02031234 func_02030d6c
#endif

Nitro3DRenderContext* GetModel3DContext(Model3D* model);
extern "C" void func_02031234(int arg0);

struct Struct_ov015_0218e810
{
    char* unknown_0_;
    Struct_ov015_0218bcb0_2* unknown_4_;
    SafeAllocator* unknown_8_;
    const char* unknown_c_;
    void* unknown_10_;
    void* unknown_14_;
    unsigned int unknown_18_;
    unsigned char unknown_1c_;
    char unknown_1d_[3];
    int* unknown_20_;
    Object3D* pModelObjects_24_;
    Struct_0205563c* unknown_28_;
    char unknown_2c_[8];
    unsigned short triangleCount_34_;
    unsigned short quadCount_36_;
    short unknown_38_;
    unsigned char unknown_3a_;
    unsigned char unknown_3b_;
    char unknown_3c_[0xc];
    int unknown_48_;
    char unknown_4c_[8];
    int isWeaponInBothHands_54_;
    char unknown_58_[4];
};

struct Struct_ov015_0218e810_2
{
    int partIndex_0_;
    int boneIndex_4_;
};

struct Struct_ov015_02193dc0
{
    Struct_ov015_0218e810_2 partBones_0_[6];
};

extern const Struct_ov015_02193dc0 gInitialViewerAttachments_ov015_02193dc0;
extern const char gHeadBoneName_ov015_0219416b[];
extern const char gLeftLowerArmBoneName_ov015_021940e7[];
extern const char gRightLowerArmBoneName_ov015_021940e1[];
extern const char gLeftLowerLegBoneName_ov015_02194170[];
extern const char gRightLowerLegBoneName_ov015_02194176[];

// USA: DrawViewerPCModel_ov015_0218e810
extern "C" ARM void DrawViewerPCModel_ov015_0218e810(void* model)
{
    int headBoneIndex;
    Nitro3DRenderContext* renderContext;
    int leftLowerArmBoneIndex;
    int rightLowerArmBoneIndex;
    Model3D* clothesModel;
    Object3D* modelObjects;
    Struct_ov015_0218e810* viewerModel;
    viewerModel = (Struct_ov015_0218e810*)model;
    viewerModel->triangleCount_34_ = viewerModel->quadCount_36_ = 0;
    modelObjects = viewerModel->pModelObjects_24_;
    clothesModel = viewerModel->pModelObjects_24_->pModel_;
    if (clothesModel == NULL)
        return;
    renderContext = GetModel3DContext(clothesModel);
    if (renderContext == NULL)
        return;
    GXFIFO_MATRIX_PUSH = 0;
    modelObjects->Draw(true);
    if (modelObjects->pModel_ != NULL && modelObjects->pModel_->rawInternalModel_ != NULL)
    {
        viewerModel->triangleCount_34_ += modelObjects->pModel_->rawInternalModel_->numTriangles;
        viewerModel->quadCount_36_ += modelObjects->pModel_->rawInternalModel_->numQuads;
    }
    GXFIFO_MATRIX_POP = 1;
    headBoneIndex = clothesModel->GetBoneIndex(gHeadBoneName_ov015_0219416b);
    leftLowerArmBoneIndex = clothesModel->GetBoneIndex(gLeftLowerArmBoneName_ov015_021940e7);
    rightLowerArmBoneIndex = clothesModel->GetBoneIndex(gRightLowerArmBoneName_ov015_021940e1);
    clothesModel->GetBoneIndex(gLeftLowerLegBoneName_ov015_02194170);
    clothesModel->GetBoneIndex(gRightLowerLegBoneName_ov015_02194176);
    Struct_ov015_02193dc0 partBoneTable = gInitialViewerAttachments_ov015_02193dc0;
    partBoneTable.partBones_0_[0].boneIndex_4_ = headBoneIndex;
    partBoneTable.partBones_0_[1].boneIndex_4_ = headBoneIndex;
    partBoneTable.partBones_0_[2].boneIndex_4_ = headBoneIndex;
    partBoneTable.partBones_0_[3].boneIndex_4_ = leftLowerArmBoneIndex;
    partBoneTable.partBones_0_[4].boneIndex_4_ = rightLowerArmBoneIndex;
    for (Struct_ov015_0218e810_2* partBone = partBoneTable.partBones_0_; partBone->partIndex_0_ >= 0; partBone++)
    {
        Object3D* partObject = &viewerModel->pModelObjects_24_[partBone->partIndex_0_];
        int partBoneIndex = partBone->boneIndex_4_;
        if (partObject->unknown_2_ >= 0)
        {
            Nitro3D_GetBonePosDirMatrices(renderContext, NULL, NULL, partBoneIndex);
            GXFIFO_MATRIX_PUSH = 0;
            partObject->DrawSimple3(false);
            if (partObject->pModel_ != NULL && partObject->pModel_->rawInternalModel_ != NULL)
            {
                viewerModel->triangleCount_34_ += partObject->pModel_->rawInternalModel_->numTriangles;
                viewerModel->quadCount_36_ += partObject->pModel_->rawInternalModel_->numQuads;
            }
            GXFIFO_MATRIX_POP = 1;
        }
    }
    if (viewerModel->isWeaponInBothHands_54_ != 0)
    {
        Object3D* weaponObject = &viewerModel->pModelObjects_24_[8];
        if (weaponObject->unknown_2_ >= 0)
        {
            Nitro3D_GetBonePosDirMatrices(renderContext, NULL, NULL, leftLowerArmBoneIndex);
            GXFIFO_MATRIX_PUSH = 0;
            func_02031234(0x3244);
            weaponObject->DrawSimple2(false);
            if (weaponObject->pModel_ != NULL && weaponObject->pModel_->rawInternalModel_ != NULL)
            {
                viewerModel->triangleCount_34_ += weaponObject->pModel_->rawInternalModel_->numTriangles;
                viewerModel->quadCount_36_ += weaponObject->pModel_->rawInternalModel_->numQuads;
            }
            GXFIFO_MATRIX_POP = 1;
        }
    }
    GXFIFO_MATRIX_PUSH = 0;
    if (modelObjects[1].unknown_2_ >= 0)
    {
        modelObjects->ApplyAnimations(&modelObjects[1]);
        modelObjects[1].Draw(false);
        if (modelObjects[1].pModel_ != NULL && modelObjects[1].pModel_->rawInternalModel_ != NULL)
        {
            viewerModel->triangleCount_34_ += modelObjects->pModel_->rawInternalModel_->numTriangles;
            viewerModel->quadCount_36_ += modelObjects->pModel_->rawInternalModel_->numQuads;
        }
    }
    GXFIFO_MATRIX_POP = 1;
}
