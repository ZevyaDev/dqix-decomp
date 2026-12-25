#include "globaldefs.h"
#include "World/Object3D.h"
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov014_02184a64_4 {
    char unknown_0_[0x13];
    unsigned char unknown_13_0_ : 1;
    unsigned char isDefeated_13_1_ : 1;
    unsigned char unknown_13_2_ : 6;
};
struct Struct_ov014_02184a64 {
    unsigned int unknown_0_0_ : 10;
    unsigned int isFullyRecorded_1_2_ : 1;
    unsigned int unknown_1_3_ : 21;
};
struct Struct_ov014_02184a64_2 {
    char unknown_0_[0x14];
    int positionX_14_, positionY_18_;
    char unknown_1c_[0xc];
};
struct Struct_ov014_02184a64_3 {
    void* unknown_0_;
    void* pSpriteSet_4_;
    Struct_ov014_02184a64_2* pButtonIcons_8_;
    char unknown_c_[0x34];
    Object3D* pModelObject_40_;
    void* unknown_44_;
    Struct_ov014_02184a64_4* pMonsterListItem_48_;
    Struct_ov014_02184a64_4* pPreviousMonsterListItem_4c_;
    Struct_ov014_02184a64* pMonsterListEntry_50_;
    Struct_ov014_02184a64* pPreviousMonsterListEntry_54_;
    void* pLayout_58_;
    char unknown_5c_[0x20];
    unsigned char state_7c_;
    char unknown_7d_[4];
    unsigned char flags_81_;
    char unknown_82_[0xe];
    unsigned char isButtonPressed_90_[3];
    unsigned char unknown_93_;
    unsigned char isButtonIconShown_94_;
};
extern "C" {
void GetLayoutGroupFirstElementPosition_ov023_021e2bdc(void*, short, short*, short*);
extern const short gButtonIconPressOffsets_ov014_0218948c[6];
extern const short data_ov014_0218948e[6];
extern const short gButtonIconElementIds_ov014_02189478[3];
}

extern "C" ARM void DrawMonsterPageModelAndButtonIcons_ov014_02184a64(Struct_ov014_02184a64_3* monsterPage) {
    if (!monsterPage->state_7c_) return;
    if (!monsterPage->pMonsterListItem_48_ || !monsterPage->pMonsterListEntry_50_) return;
    int isDefeated = monsterPage->pMonsterListItem_48_->isDefeated_13_1_;
    if (!isDefeated) return;
    int isShownMonsterDefeated = 0, isShownMonsterFullyRecorded = 0;
    if (monsterPage->flags_81_ & 0x20) {
        if (monsterPage->pPreviousMonsterListItem_4c_ && monsterPage->pPreviousMonsterListItem_4c_->isDefeated_13_1_) isShownMonsterDefeated = 1;
        if (monsterPage->pPreviousMonsterListEntry_54_ && monsterPage->pPreviousMonsterListEntry_54_->isFullyRecorded_1_2_) isShownMonsterFullyRecorded = 1;
    } else {
        if (isDefeated) isShownMonsterDefeated = 1;
        if (monsterPage->pMonsterListEntry_50_->isFullyRecorded_1_2_) isShownMonsterFullyRecorded = 1;
    }
    if (isShownMonsterDefeated || isShownMonsterFullyRecorded) {
        for (int i = 0; i < 3; ++i) {
            short elementX = 0, elementY = 0;
            int isIconShown = i == 2 ? isShownMonsterFullyRecorded : isShownMonsterDefeated;
            if (isIconShown) {
                GetLayoutGroupFirstElementPosition_ov023_021e2bdc(monsterPage->pLayout_58_, gButtonIconElementIds_ov014_02189478[i], &elementX, &elementY);
                if (monsterPage->isButtonPressed_90_[i]) {
                    elementX += gButtonIconPressOffsets_ov014_0218948c[2*i];
                    elementY += data_ov014_0218948e[2*i];
                }
                Struct_ov014_02184a64_2* buttonIcon = &monsterPage->pButtonIcons_8_[i];
                buttonIcon->positionX_14_ = elementX << 12;
                buttonIcon->positionY_18_ = elementY << 12;
                if (monsterPage->isButtonIconShown_94_) ((OBJSpriteSet*)(monsterPage->pSpriteSet_4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&monsterPage->pButtonIcons_8_[i]));
            }
        }
    }
    if ((monsterPage->flags_81_ & 4) && monsterPage->pModelObject_40_) monsterPage->pModelObject_40_->Draw(true);
}
