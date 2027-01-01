#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov015_0218ffa8;
struct Struct_ov015_0218ffd0;
struct Struct_ov015_0218fff8;
struct Struct_ov015_02190020;
struct Struct_ov015_0218ff7c;
struct Struct_ov015_0219005c;
struct ItemTable_0201099c_10;
struct Struct_020deda4;
struct Struct_ov015_021900dc;

struct Struct_ov015_0218b828_3
{
    char* pLabel_0_;
    char* pFileName_4_;
    unsigned short entryId_8_;
    unsigned char unknown_a_;
    unsigned char nextMenuPage_b_;
};

struct Struct_ov005_021556e4
{
    char pEquipData_0_[0x18];
    short itemId_18_;
};

struct Struct_ov015_0218c03c_2
{
    char pScene_0_[0x20];
    int* pItemIds_20_;
    char pModelObjects_24_[0x38 - 0x24];
    short motionEntryIndex_38_;
    unsigned char unknown_3a_;
    unsigned char gender_3b_;
};

struct Struct_ov015_02190e88
{
    Struct_ov015_0218c03c_2* pModel_0_;
    Struct_ov015_02190e88* pNext_4_;
};

struct Struct_ov015_02190acc
{
    char unknown_0_[0x2c];
    Struct_ov015_02190e88* unknown_2c_;
    Struct_ov015_0218c03c_2* unknown_30_;
    char unknown_34_[0x4c - 0x34];
    char unknown_4c_[0x194 - 0x4c];
    int unknown_194_;
    char unknown_198_[0x1a4 - 0x198];
    int unknown_1a4_;
};

extern "C" Struct_ov015_0218b828_3* FindViewerMenuEntry_ov015_02193160(Struct_ov015_02190acc* scene, int menuPage, int* entryIndex);
extern "C" void func_ov015_0218ffa8(Struct_ov015_0218ffa8* arg0, int arg1);
extern "C" void LoadViewerModelMotion_ov015_0218f308(Struct_ov015_0218c03c_2* model, const char* motionFileName);
extern "C" void BuildViewerMenu_ov015_02192700(Struct_ov015_02190acc* scene, int textColor);
extern "C" void SaveViewerMotionFrameRate_ov015_021900dc(Struct_ov015_021900dc* model);
extern "C" void func_ov015_0218ffd0(Struct_ov015_0218ffd0* arg0, int arg1);
extern "C" void func_ov015_0218fff8(Struct_ov015_0218fff8* arg0, int arg1);
extern "C" void SetViewerModelHairColor_ov015_02190020(Struct_ov015_02190020* model, unsigned char hairColor);
extern "C" void SetViewerModelItem_ov015_0218ff7c(Struct_ov015_0218ff7c* model, int itemSlot, int itemId);
extern "C" Struct_ov005_021556e4* FindItemData_020dedd0(ItemTable_0201099c_10* itemTable, int itemId);
extern "C" Struct_ov005_021556e4* FindItemWithSameGraphicNumbers_020deda4(int itemTable, int fileNameLetter, Struct_020deda4* item);
extern "C" void SetViewerModelScale_ov015_0219005c(Struct_ov015_0219005c* model, short widthScale, short heightScale);

// USA: ApplyViewerCharacterEntry_ov015_02192158
extern "C" ARM void ApplyViewerCharacterEntry_ov015_02192158(Struct_ov015_02190acc* scene, int entryIndex)
{
    if (scene->unknown_30_ == NULL)
        return;
    int foundEntryIndex = entryIndex;
    int isForAllModels;
    int itemSlot;
    Struct_ov015_0218b828_3* menuEntry = FindViewerMenuEntry_ov015_02193160(scene, scene->unknown_1a4_, &foundEntryIndex);
    isForAllModels = 0;
    itemSlot = 0;
    switch (scene->unknown_1a4_)
    {
    case 15:
        func_ov015_0218ffa8((Struct_ov015_0218ffa8*)scene->unknown_30_, (unsigned char)menuEntry->entryId_8_);
        break;
    case 17:
        itemSlot = 2;
        isForAllModels = 1;
        break;
    case 18:
        isForAllModels = 1;
        break;
    case 19:
        isForAllModels = 1;
        break;
    case 21:
        isForAllModels = 1;
        break;
    case 25:
        itemSlot = 1;
        isForAllModels = 1;
        break;
    case 27:
        itemSlot = 8;
        isForAllModels = 1;
        break;
    case 28:
        itemSlot = 9;
        isForAllModels = 1;
        break;
    case 22:
        itemSlot = 7;
        isForAllModels = 1;
        break;
    case 20:
        itemSlot = 3;
        isForAllModels = 1;
        break;
    case 24:
        itemSlot = 5;
        isForAllModels = 1;
        break;
    case 26:
        itemSlot = 6;
        isForAllModels = 1;
        break;
    case 23:
        isForAllModels = 1;
        break;
    case 16:
        isForAllModels = 1;
        break;
    case 30:
    case 31:
    case 32:
        LoadViewerModelMotion_ov015_0218f308(scene->unknown_30_, menuEntry->pFileName_4_);
        scene->unknown_194_ = 1;
        BuildViewerMenu_ov015_02192700(scene, 0);
        scene->unknown_30_->motionEntryIndex_38_ = 0;
        SaveViewerMotionFrameRate_ov015_021900dc((Struct_ov015_021900dc*)scene->unknown_30_);
        break;
    }
    if (!isForAllModels)
        return;
    for (Struct_ov015_02190e88* modelNode = scene->unknown_2c_; modelNode != NULL; modelNode = modelNode->pNext_4_)
    {
        if (scene->unknown_1a4_ == 18)
        {
            func_ov015_0218ffd0((Struct_ov015_0218ffd0*)modelNode->pModel_0_, (unsigned char)menuEntry->entryId_8_);
        }
        else if (scene->unknown_1a4_ == 19)
        {
            func_ov015_0218fff8((Struct_ov015_0218fff8*)modelNode->pModel_0_, (unsigned char)menuEntry->entryId_8_);
        }
        else if (scene->unknown_1a4_ == 21)
        {
            SetViewerModelHairColor_ov015_02190020((Struct_ov015_02190020*)modelNode->pModel_0_, menuEntry->entryId_8_);
        }
        else if (scene->unknown_1a4_ == 20)
        {
            SetViewerModelItem_ov015_0218ff7c((Struct_ov015_0218ff7c*)modelNode->pModel_0_, (unsigned char)itemSlot, menuEntry->entryId_8_);
            SetViewerModelItem_ov015_0218ff7c((Struct_ov015_0218ff7c*)modelNode->pModel_0_, 4, menuEntry->entryId_8_);
        }
        else if (scene->unknown_1a4_ == 23)
        {
            SetViewerModelItem_ov015_0218ff7c((Struct_ov015_0218ff7c*)modelNode->pModel_0_, (unsigned char)itemSlot, menuEntry->entryId_8_);
            Struct_ov005_021556e4* armItem = FindItemWithSameGraphicNumbers_020deda4((int)&scene->unknown_4c_, 0x61,
                (Struct_020deda4*)FindItemData_020dedd0((ItemTable_0201099c_10*)&scene->unknown_4c_, (short)modelNode->pModel_0_->pItemIds_20_[0]));
            if (armItem != NULL)
                SetViewerModelItem_ov015_0218ff7c((Struct_ov015_0218ff7c*)modelNode->pModel_0_, 5, armItem->itemId_18_);
            else
                SetViewerModelItem_ov015_0218ff7c((Struct_ov015_0218ff7c*)modelNode->pModel_0_, 5, 0x36b0);
        }
        else if (scene->unknown_1a4_ == 16)
        {
            if (scene->unknown_30_->gender_3b_ == 0)
            {
                switch (menuEntry->entryId_8_)
                {
                case 0:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xeb8, 0x109f);
                    break;
                case 1:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xe35, 0x1028);
                    break;
                case 2:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xf0a, 0xfae);
                    break;
                case 3:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0x1024, 0xf33);
                    break;
                case 4:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xf1e, 0xeb4);
                    break;
                }
            }
            else
            {
                switch (menuEntry->entryId_8_)
                {
                case 0:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xeb8, 0x1051);
                    break;
                case 1:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xe39, 0xffb);
                    break;
                case 2:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xee1, 0xf85);
                    break;
                case 3:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0x1024, 0xf33);
                    break;
                case 4:
                    SetViewerModelScale_ov015_0219005c((Struct_ov015_0219005c*)modelNode->pModel_0_, 0xeb8, 0xeb4);
                    break;
                }
            }
        }
        else
        {
            SetViewerModelItem_ov015_0218ff7c((Struct_ov015_0218ff7c*)modelNode->pModel_0_, (unsigned char)itemSlot, menuEntry->entryId_8_);
        }
    }
}
