#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay15ViewerContext.h"

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void* __clear(void* arg0, int arg1);

struct Struct_ov015_0218c274 {
    unsigned int unknown_0_;
    unsigned int unknown_4_0_ : 12;
    unsigned int animationType_5_4_ : 8;
    unsigned int unknown_6_4_ : 12;
};

extern char gDollAnimationPrefix_ov015_0219400a[3];
extern char gPCAnimationPrefix_ov015_0219400d[3];
extern char gFemalePCAnimationPrefix_ov015_02194010[3];
extern char gModelAnimationNameFormat_ov015_02194013[13];

// USA: FormatViewerAnimationBaseName_ov015_0218c274
extern "C" ARM void FormatViewerAnimationBaseName_ov015_0218c274(struct Struct_ov015_0218bcb0* model, char* animationBaseName, int isStandRunSet) {
    short weaponItemId = (short)model->pItemIds_20_[8];
    struct ItemData_0201099c_9* weaponItemData = FindItemData_020dedd0((struct ItemTable_0201099c_10*)((char*)model->pScene_0_ + 0x4c), weaponItemId);
    short bodyItemId = (short)model->pItemIds_20_[0];
    struct ItemData_0201099c_9* bodyItemData = FindItemData_020dedd0((struct ItemTable_0201099c_10*)((char*)model->pScene_0_ + 0x4c), bodyItemId);

    int bodyAnimationType = 0;
    int weaponAnimationType = bodyAnimationType;
    if (bodyItemData != 0) {
        struct Struct_ov015_0218c274* bodyEquipData = *(struct Struct_ov015_0218c274**)bodyItemData;
        bodyAnimationType = bodyEquipData->animationType_5_4_;
    }
    if (weaponItemData != 0) {
        struct Struct_ov015_0218c274* weaponEquipData = *(struct Struct_ov015_0218c274**)weaponItemData;
        weaponAnimationType = weaponEquipData->animationType_5_4_;
    }

    char prefix[4];
    __clear(prefix, 4);

    char suffixLetter;
    if (model->modelType_1c_ == 1) {
        strcpy(prefix, gDollAnimationPrefix_ov015_0219400a);
        suffixLetter = (model->gender_3b_ == 0) ? 'm' : 'w';
    } else {
        strcpy(prefix, gPCAnimationPrefix_ov015_0219400d);
        suffixLetter = (model->isBattleMotionSet_48_ == 0) ? 'n' : 'b';
        if (isStandRunSet != 0) {
            suffixLetter = 'f';
        }
    }
    if (suffixLetter == 'n' || suffixLetter == 'f') {
        if (model->gender_3b_ == 1) {
            strcpy(prefix, gFemalePCAnimationPrefix_ov015_02194010);
        }
    }

    sprintf(animationBaseName, gModelAnimationNameFormat_ov015_02194013, prefix, bodyAnimationType, weaponAnimationType, suffixLetter);
}
