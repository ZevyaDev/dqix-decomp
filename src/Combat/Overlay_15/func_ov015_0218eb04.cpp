#include <globaldefs.h>
#include <std_library_functions.h>
#include "World/Object3D.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"

#if defined(jpn)
#define func_020c555c func_020c7028
#endif

extern "C" void __clear(void* arg0, unsigned long arg1);

struct Struct_02099d34
{
    unsigned short unknown_0_[10][2];
    unsigned short twoColorSkinPalettes_28_[8][2];
    unsigned short fourColorSkinPalettes_48_[8][4];
    unsigned short eightColorSkinPalettes_88_[8][8];
    unsigned short unknown_108_[8][2];
    unsigned short edgeColor_128_;
};

struct Struct_ov015_0218c03c_2
{
    char pScene_0_[0x24];
    Object3D* pModelObjects_24_;
    char unknown_28_[0x34 - 0x28];
    unsigned short triangleCount_34_;
    unsigned short quadCount_36_;
};

struct Struct_ov015_02193d9c
{
    int hasClothesAnimation_0_[9];
};

struct Struct_ov015_02193ee8
{
    char boneNames_0_[9][0x14];
};

extern "C" Struct_02099d34* GetCharacterPalettes_02099cac();
extern "C" int func_020c555c(int edgeColors);
Nitro3DRenderContext* GetModel3DContext(Model3D* model);

extern const Struct_ov015_02193ee8 gViewerPartBoneNames_ov015_02193ee8;
extern const Struct_ov015_02193d9c gViewerPartAnimationFlags_ov015_02193d9c;

// USA: DrawViewerDollModel_ov015_0218eb04
extern "C" ARM void DrawViewerDollModel_ov015_0218eb04(Struct_ov015_0218c03c_2* model)
{
    unsigned short edgeColor = GetCharacterPalettes_02099cac()->edgeColor_128_;
    unsigned short edgeColors[8] = {edgeColor, edgeColor, edgeColor, edgeColor, edgeColor, edgeColor, edgeColor, edgeColor};
    func_020c555c((int)edgeColors);
    model->quadCount_36_ = 0;
    model->triangleCount_34_ = 0;
    Model3D* clothesModel = model->pModelObjects_24_->pModel_;
    if (clothesModel == NULL)
        return;
    Nitro3DRenderContext* renderContext = GetModel3DContext(clothesModel);
    if (renderContext == NULL)
        return;
    Object3D* partObjects[10];
    __clear(partObjects, sizeof(partObjects));
    partObjects[0] = &model->pModelObjects_24_[0];
    partObjects[1] = &model->pModelObjects_24_[2];
    partObjects[2] = &model->pModelObjects_24_[3];
    partObjects[3] = &model->pModelObjects_24_[7];
    partObjects[4] = &model->pModelObjects_24_[8];
    partObjects[5] = &model->pModelObjects_24_[9];
    partObjects[6] = &model->pModelObjects_24_[6];
    partObjects[7] = &model->pModelObjects_24_[5];
    partObjects[8] = &model->pModelObjects_24_[1];
    Struct_ov015_02193ee8 boneNameTable = gViewerPartBoneNames_ov015_02193ee8;
    Struct_ov015_02193d9c clothesAnimationTable = gViewerPartAnimationFlags_ov015_02193d9c;
    for (int i = 0; partObjects[i] != NULL; i++)
    {
        Object3D* partObject = partObjects[i];
        if (partObject->unknown_2_ >= 0)
        {
            if (strlen(boneNameTable.boneNames_0_[i]) != 0)
            {
                Nitro3D_GetBonePosDirMatrices(renderContext, NULL, NULL, clothesModel->GetBoneIndex(boneNameTable.boneNames_0_[i]));
                partObject->EnableFlag(0x4000);
            }
            if (clothesAnimationTable.hasClothesAnimation_0_[i])
                model->pModelObjects_24_->ApplyAnimations(partObject);
            partObject->Draw(true);
        }
    }
}
