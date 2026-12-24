#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/Model3D.h"
#include "World/Object3D.h"
#include "Graphics/TextureArena.h"

struct TextureVRAMArea_0203d028;
struct Struct_ov009_02188454;
struct ItemTable_0201099c_10;

extern "C" void SetObject3DRotationFromVector_ov023_021e60c4(void* object, struct Struct_ov009_02188454* rotation);
extern "C" void func_ov023_021e5fdc(void* arg0, short* arg1, short* arg2);
extern "C" void __clear(void* arg0, unsigned long arg1);

struct Struct_ov023_021e5020_4
{
    short unknown_0_[10];
    unsigned char gender_14_0_ : 1;
    unsigned char unknown_14_1_ : 3;
    unsigned char unknown_14_4_ : 4;
    unsigned char unknown_15_0_ : 4;
    unsigned char unknown_15_4_ : 4;
    short unknown_16_;
    short widthScale_18_;
    short heightScale_1a_;
};

struct Struct_ov023_021e5020_5
{
    char unknown_0_[0x488];
    Struct_ov023_021e5020_4 appearance_488_;
};

struct Struct_ov023_021e5020
{
    void* unknown_0_;
    int unknown_4_;
    unsigned int unknown_8_0_ : 4;
    unsigned int subcategory_8_4_ : 5;
    unsigned int unknown_9_1_ : 3;
};

extern "C" Struct_ov023_021e5020* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

struct Struct_02000c9c_71
{
    char unknown_0_[0x70];
};

struct Struct_ov023_021e5020_2
{
    int unknown_0_;
    int y_4_;
    int unknown_8_;
};

struct Struct_ov023_021e5020_3
{
    Object3D parts_0_[10];
    SafeAllocator partAllocators_6b8_[10];
    SafeAllocator animationAllocator_780_;
    Struct_02000c9c_71 partTextureArenas_794_[10];
    short loadTaskIds_bf4_[12];
    struct ItemTable_0201099c_10* pItemTable_c0c_;
    unsigned char isWeaponOnBothArms_c10_;
    unsigned char isFemaleStandDisabled_c11_;
    unsigned char isLoading_c12_;
    unsigned char isAnimationReloaded_c13_;
    unsigned char unknown_c14_;
    unsigned char memberIndex_c15_;
    char unknown_c16_[2];
    Struct_ov023_021e5020_5* pMemberData_c18_;
    short rotationY_c1c_;
    unsigned char hasStagedPalettes_c1e_;
    char unknown_c1f_;
};

extern "C" void StageCharacterModelPalettes_ov023_021e540c(Struct_ov023_021e5020_3* model);
extern "C" void func_ov023_021e5e68(Struct_ov023_021e5020_3* arg0, int arg1, int arg2);

extern "C" const char gFemaleStandAnimationName_ov023_021fdce0[];
extern "C" const char gStandAnimationName_ov023_021fdce9[];

// USA: UpdateCharacterModelLoad_ov023_021e5020
extern "C" ARM void UpdateCharacterModelLoad_ov023_021e5020(Struct_ov023_021e5020_3* model)
{
    void* fileData;
    unsigned int fileSize;

    if (model->isLoading_c12_)
    {
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        model->isLoading_c12_ = 0;
        for (int i = 0; i < 10; i++)
        {
            if (model->loadTaskIds_bf4_[i] > -1)
            {
                if (backgroundLoader->GetTaskStatus(model->loadTaskIds_bf4_[i]))
                {
                    model->parts_0_[i].Destroy();
                    model->partAllocators_6b8_[i].Reset();
                    backgroundLoader->GetLoadedFileByID(model->loadTaskIds_bf4_[i], &fileData, &fileSize);
                    if (fileSize != 0)
                    {
                        ((TextureArena*)((TextureVRAMArea_0203d028*)&model->partTextureArenas_794_[i]))->Reset();
                        ((TextureArena*)((char*)&model->partTextureArenas_794_[i]))->Restore();
                        model->parts_0_[i].SetModelFromFileCopy(&model->partAllocators_6b8_[i], fileData, fileSize, Model3D::TextureStagingMode_Normal);
                        ((TextureArena*)((char*)&model->partTextureArenas_794_[i]))->Save();
                        if (i == 4 && model->parts_0_[3].pModel_ != NULL)
                            model->parts_0_[3].pModel_->ApplyTexturesFromModel(model->parts_0_[i].pModel_);
                    }
                    backgroundLoader->RemoveTask(model->loadTaskIds_bf4_[i]);
                    model->loadTaskIds_bf4_[i] = -1;
                }
                else
                {
                    model->isLoading_c12_ = 1;
                }
            }
        }

        short taskId = model->loadTaskIds_bf4_[10];
        if (taskId > -1)
        {
            if (backgroundLoader->GetTaskStatus(taskId))
            {
                backgroundLoader->GetLoadedFileByID(taskId, &fileData, &fileSize);
                if (fileSize != 0)
                {
                    backgroundLoader->GetLoadedFileByID(taskId, &fileData, &fileSize);
                    if (fileSize != 0)
                        model->parts_0_[0].LoadType0AnimationFromFileInMemory(0, &model->animationAllocator_780_, fileData, fileSize);
                }
                backgroundLoader->RemoveTask(taskId);
                model->loadTaskIds_bf4_[10] = -1;
            }
            else
            {
                model->isLoading_c12_ = 1;
            }
        }

        taskId = model->loadTaskIds_bf4_[11];
        if (taskId > -1)
        {
            if (backgroundLoader->GetTaskStatus(taskId))
            {
                backgroundLoader->GetLoadedFileByID(taskId, &fileData, &fileSize);
                if (fileSize != 0)
                {
                    backgroundLoader->GetLoadedFileByID(taskId, &fileData, &fileSize);
                    if (fileSize != 0)
                        model->parts_0_[0].LoadType0AnimationPackageFromBCFGScript(&model->animationAllocator_780_, fileData, fileSize);
                }
                backgroundLoader->RemoveTask(taskId);
                model->loadTaskIds_bf4_[11] = -1;
            }
            else
            {
                model->isLoading_c12_ = 1;
            }
        }

        if (!model->isLoading_c12_ && !model->hasStagedPalettes_c1e_)
        {
            StageCharacterModelPalettes_ov023_021e540c(model);
            model->hasStagedPalettes_c1e_ = 1;
            model->isLoading_c12_ = 1;
        }

        if (!model->isLoading_c12_)
        {
            Struct_ov023_021e5020_4* appearance = &model->pMemberData_c18_->appearance_488_;
            if (model->isAnimationReloaded_c13_)
            {
                if (appearance->gender_14_0_ == 1 && model->isFemaleStandDisabled_c11_ == 0)
                {
                    if (model->parts_0_[0].unknown_2_ >= 0)
                    {
                        model->parts_0_[0].StopCurrentAnimation();
                        model->parts_0_[0].MaybeSetRegularAnimation(gFemaleStandAnimationName_ov023_021fdce0, 0);
                    }
                }
                else if (model->parts_0_[0].unknown_2_ >= 0)
                {
                    model->parts_0_[0].StopCurrentAnimation();
                    model->parts_0_[0].MaybeSetRegularAnimation(gStandAnimationName_ov023_021fdce9, 0);
                }
                Struct_ov023_021e5020_2 rotation = {0};
                rotation.y_4_ = model->rotationY_c1c_;
                SetObject3DRotationFromVector_ov023_021e60c4(&model->parts_0_[0], (Struct_ov009_02188454*)&rotation);
                SetObject3DRotationFromVector_ov023_021e60c4(&model->parts_0_[6], (Struct_ov009_02188454*)&rotation);
                SetObject3DRotationFromVector_ov023_021e60c4(&model->parts_0_[1], (Struct_ov009_02188454*)&rotation);
                SetObject3DRotationFromVector_ov023_021e60c4(&model->parts_0_[5], (Struct_ov009_02188454*)&rotation);
                func_ov023_021e5e68(model, appearance->widthScale_18_, appearance->heightScale_1a_);
            }

            short partItemIds[10];
            func_ov023_021e5fdc((void*)model->memberIndex_c15_, partItemIds, (short*)appearance);
            Struct_ov023_021e5020* itemData = FindItemData_020dedd0(model->pItemTable_c0c_, partItemIds[8]);
            if (itemData != NULL && itemData->subcategory_8_4_ == 6)
                model->isWeaponOnBothArms_c10_ = 1;
            else
                model->isWeaponOnBothArms_c10_ = 0;
        }
    }
}
