#include <globaldefs.h>
#include <std_library_functions.h>

struct ItemTable_0201099c_10;
struct ItemData_02015ef4_4;

struct Struct_ov005_021556e4
{
    void* pEquipData_0_;
    int unknown_4_;
    unsigned int unknown_8_;
    unsigned int unknown_c_;
    unsigned int unknown_10_0_ : 20;
    unsigned int unknown_12_4_ : 8;
    unsigned int unknown_13_4_ : 4;
    int unknown_14_;
    short itemId_18_;
    unsigned short unknown_1a_;
};

struct Struct_ov015_0218c03c
{
    char unknown_0_[0x4c];
    char itemTable_4c_[0x18];
};

struct Struct_ov015_0218c03c_2
{
    Struct_ov015_0218c03c* pScene_0_;
    char pTextureArenaSlot_4_[0x1c];
    int* pItemIds_20_;
    char pModelObjects_24_[0x3b - 0x24];
    unsigned char gender_3b_;
    unsigned char unknown_3c_;
};

struct Struct_ov015_02193cd4
{
    char extension_0_[8];
};

struct Struct_ov015_02193ce5
{
    char letters_0_[10];
};

extern "C" Struct_ov005_021556e4* FindItemData_020dedd0(ItemTable_0201099c_10* itemTable, int itemId);
extern "C" unsigned short GetItemGraphicNumber_020de234(ItemData_02015ef4_4* item, int gender);

extern const Struct_ov015_02193cd4 gCharacterModelExtension_ov015_02193cd4;
extern const Struct_ov015_02193ce5 gViewerHairModelVariantLetterTable_ov015_02193ce5;
extern const char gCharacterTextureExtension_ov015_02193fe4[];
extern const char gDollPartFileNameFormat_ov015_02193fea[];
extern const char gCharacterPartFileNameFormat_ov015_02193ffa[];

// USA: FormatViewerPartFileName_ov015_0218c03c
extern "C" ARM bool FormatViewerPartFileName_ov015_0218c03c(Struct_ov015_0218c03c_2* model, char* fileName, unsigned int partIndex, int isPCModel)
{
    Struct_ov005_021556e4* itemData = FindItemData_020dedd0((ItemTable_0201099c_10*)&model->pScene_0_->itemTable_4c_, (short)model->pItemIds_20_[partIndex]);
    Struct_ov005_021556e4* helmetItemData = FindItemData_020dedd0((ItemTable_0201099c_10*)&model->pScene_0_->itemTable_4c_, (short)model->pItemIds_20_[7]);
    int graphicNumber = GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)itemData, model->gender_3b_);
    Struct_ov015_02193cd4 fileExtension = gCharacterModelExtension_ov015_02193cd4;
    char variantSuffix[2] = {0};
    char emptySuffix[2] = {0};
    switch (partIndex)
    {
    case 0:
    case 1:
    case 2:
    default:
        break;
    case 4:
        strcpy(fileExtension.extension_0_, gCharacterTextureExtension_ov015_02193fe4);
        variantSuffix[0] = 'a';
        variantSuffix[1] = 0;
        graphicNumber += model->unknown_3c_;
        break;
    case 3:
        variantSuffix[0] = 'a';
        variantSuffix[1] = 0;
        if (helmetItemData != NULL && helmetItemData->itemId_18_ > -1)
        {
            int helmetGraphicGroup = (int)GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)helmetItemData, model->gender_3b_) / 100;
            if ((unsigned int)helmetGraphicGroup >= 10)
                return false;
            Struct_ov015_02193ce5 hairVariantLetters = gViewerHairModelVariantLetterTable_ov015_02193ce5;
            char hairVariantLetter = hairVariantLetters.letters_0_[helmetGraphicGroup];
            if (hairVariantLetter == 0)
                return false;
            variantSuffix[0] = hairVariantLetter;
            if (helmetGraphicGroup == 3 && model->gender_3b_ == 0 && itemData->itemId_18_ == 0x2329)
                variantSuffix[0] = 'f';
        }
        break;
    case 5:
    case 6:
        if (isPCModel)
            strcpy(fileExtension.extension_0_, gCharacterTextureExtension_ov015_02193fe4);
        break;
    }
    if (isPCModel == 0)
        sprintf(fileName, gDollPartFileNameFormat_ov015_02193fea, (char)itemData->unknown_12_4_, graphicNumber, variantSuffix, emptySuffix, fileExtension.extension_0_);
    else
        sprintf(fileName, gCharacterPartFileNameFormat_ov015_02193ffa, (char)itemData->unknown_12_4_, graphicNumber, variantSuffix, emptySuffix, fileExtension.extension_0_);
    return true;
}
