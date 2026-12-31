#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <Filesystem/FileIO.h>
#include <std_library_functions.h>
#include "Resource/StringList.h"

struct ItemTable_0201099c_10;
struct ItemData_02015ef4_4;
struct Struct_0201099c_3;
struct SPRSprite_0203a46c;
struct Struct_ov005_021556e4_2;

struct Struct_ov005_021556e4 {
    void* pEquipData_0_;
    int unknown_4_;
    unsigned int unknown_8_;
    unsigned int unknown_c_;
    unsigned int unknown_10_0_ : 20;
    unsigned int unknown_12_4_ : 8;
    unsigned int unknown_13_4_ : 4;
};

extern "C" void __clear(void* arg0, unsigned long arg1);
extern "C" Struct_ov005_021556e4* FindItemData_020dedd0(ItemTable_0201099c_10* itemTable, int itemId);
extern "C" int GetItemGraphicNumber_020de234(ItemData_02015ef4_4* item, int gender);
extern "C" void SetSPRSpritePosition_0203a46c(SPRSprite_0203a46c* sprite, int x, int y, int z);
extern "C" void ReleaseEquipMenuCellSprite_ov005_02155d38(Struct_ov005_021556e4_2* cell);

struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    void* unknown_4_;
    void* pItemSprite_8_;
    int x_c_;
    int y_10_;
    int sprDataOffset_14_;
    short unknown_18_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[0xdf4];
    ItemTable_0201099c_10* unknown_df4_;
    char unknown_df8_[R(0x2d08, 0x2d90) - 0xdf8];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    char unknown_3030_[0x3cf0 - 0x3030];
    char unknown_3cf0_[0x88];
    short unknown_3d78_;
    char unknown_3d7a_[0x3d88 - 0x3d7a];
    char* unknown_3d88_;
    char* unknown_3d8c_;
    char* unknown_3d90_;
    char* unknown_3d94_;
    short unknown_3d98_[8];
    unsigned char unknown_3da8_;
    unsigned char unknown_3da9_;
    unsigned char unknown_3daa_;
    unsigned char unknown_3dab_;
    unsigned short unknown_3dac_;
    unsigned short unknown_3dae_;
    unsigned short unknown_3db0_;
    unsigned short unknown_3db2_;
    unsigned short unknown_3db4_;
    char unknown_3db6_;
    unsigned char unknown_3db7_;
    char unknown_3db8_[0x3dcc - 0x3db8];
    unsigned int flags_3dcc_;
};

extern "C" void GetEquipMenuSelectionPosition_ov005_021553b4(Struct_ov005_02153954* equipMenuUI, int selectionIndex, int* outX, int* outY);

// USA: LoadEquipMenuItemIconFiles_ov005_021556e4
extern "C" ARM void LoadEquipMenuItemIconFiles_ov005_021556e4(Struct_ov005_02153954* equipMenuUI) {
    if (equipMenuUI->flags_3dcc_ & 0x80) {
        if (equipMenuUI->unknown_3dab_ == 0) {
            memset(equipMenuUI->unknown_3d8c_, 0, 0x200);
            Struct_ov005_02153ba4* draggedCell = &equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3d78_];
            draggedCell->sprDataOffset_14_ = -1;
            Struct_ov005_021556e4* draggedItem = FindItemData_020dedd0(equipMenuUI->unknown_df4_, draggedCell->itemId_0_);
            if (draggedItem != NULL) {
                char draggedIconPath[0x80];
                __clear(draggedIconPath, sizeof(draggedIconPath));
                int draggedGraphicNumber = GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)draggedItem, 0);
                sprintf(draggedIconPath, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x7d1), (char)draggedItem->unknown_12_4_, draggedGraphicNumber);
                if (LoadFileIntoMemory(draggedIconPath, equipMenuUI->unknown_3d8c_, NULL))
                    draggedCell->sprDataOffset_14_ = 0;
                int selectionX;
                int selectionY;
                GetEquipMenuSelectionPosition_ov005_021553b4(equipMenuUI, equipMenuUI->unknown_3d78_, &selectionX, &selectionY);
                SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)equipMenuUI->unknown_3cf0_, selectionX << 12, selectionY << 12, 0x2000);
                equipMenuUI->unknown_3dab_++;
                equipMenuUI->unknown_3db7_++;
            }
            equipMenuUI->flags_3dcc_ &= ~0x80;
        }
    } else if (equipMenuUI->flags_3dcc_ & 0x10) {
        if (equipMenuUI->unknown_3da8_ == 0) {
            memset(equipMenuUI->unknown_3d94_, 0, 0x200);
            Struct_ov005_02153ba4* changedCell = &equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3dac_];
            changedCell->sprDataOffset_14_ = -1;
            Struct_ov005_021556e4* changedItem = FindItemData_020dedd0(equipMenuUI->unknown_df4_, changedCell->itemId_0_);
            if (changedItem != NULL) {
                char changedIconPath[0x80];
                __clear(changedIconPath, sizeof(changedIconPath));
                int changedGraphicNumber = GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)changedItem, 0);
                sprintf(changedIconPath, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x7d1), (char)changedItem->unknown_12_4_, changedGraphicNumber);
                if (LoadFileIntoMemory(changedIconPath, equipMenuUI->unknown_3d94_, NULL))
                    changedCell->sprDataOffset_14_ = 0;
                equipMenuUI->unknown_3da8_++;
                equipMenuUI->unknown_3db7_++;
            }
            equipMenuUI->flags_3dcc_ &= ~0x10;
        }
    } else if (equipMenuUI->flags_3dcc_ & 0x20) {
        if (equipMenuUI->unknown_3da9_ == 0) {
            for (int i = 0; i < 8; i++) {
                ReleaseEquipMenuCellSprite_ov005_02155d38((Struct_ov005_021556e4_2*)&equipMenuUI->itemSlots_2d90_[i]);
                equipMenuUI->itemSlots_2d90_[i].sprDataOffset_14_ = -1;
            }
            equipMenuUI->unknown_3dae_ = 0;
            equipMenuUI->unknown_3db0_ = 8;
            equipMenuUI->unknown_3da9_++;
            equipMenuUI->unknown_3db7_++;
        } else if (equipMenuUI->unknown_3da9_ == 2) {
            memset(equipMenuUI->unknown_3d90_, 0, 0x800);
            int equipmentSprDataOffset = 0;
            signed char equipmentCellCount = 0;
            for (int i = equipMenuUI->unknown_3dae_; i < equipMenuUI->unknown_3db0_; i++) {
                Struct_ov005_02153ba4* equipmentCell = &equipMenuUI->itemSlots_2d90_[i];
                equipmentCell->sprDataOffset_14_ = -1;
                Struct_ov005_021556e4* equipmentItem = FindItemData_020dedd0(equipMenuUI->unknown_df4_, equipmentCell->itemId_0_);
                if (equipmentItem != NULL) {
                    unsigned int equipmentIconSize = 0;
                    char equipmentIconPath[0x80];
                    __clear(equipmentIconPath, sizeof(equipmentIconPath));
                    int equipmentGraphicNumber = GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)equipmentItem, 0);
                    sprintf(equipmentIconPath, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x7d1), (char)equipmentItem->unknown_12_4_, equipmentGraphicNumber);
                    if (LoadFileIntoMemory(equipmentIconPath, equipMenuUI->unknown_3d90_ + equipmentSprDataOffset, &equipmentIconSize)) {
                        equipmentCell->sprDataOffset_14_ = equipmentSprDataOffset;
                        equipmentIconSize = (equipmentIconSize + 3) & ~3;
                        equipmentSprDataOffset += equipmentIconSize;
                    }
                }
                if (++equipmentCellCount == 4)
                    break;
            }
            if (equipMenuUI->unknown_3dae_ == equipMenuUI->unknown_3db0_) {
                equipMenuUI->unknown_3da9_++;
                equipMenuUI->flags_3dcc_ &= ~0x20;
            }
        }
    } else if (equipMenuUI->flags_3dcc_ & 0x40) {
        if (equipMenuUI->unknown_3daa_ == 0) {
            for (int i = 8; i < 24; i++) {
                Struct_ov005_02153ba4* releasedBagCell = &equipMenuUI->itemSlots_2d90_[i];
                if (releasedBagCell->unknown_3_ == 0) {
                    ReleaseEquipMenuCellSprite_ov005_02155d38((Struct_ov005_021556e4_2*)releasedBagCell);
                    releasedBagCell->sprDataOffset_14_ = -1;
                }
            }
            equipMenuUI->unknown_3db2_ = 8;
            equipMenuUI->unknown_3db4_ = 24;
            equipMenuUI->unknown_3daa_++;
            equipMenuUI->unknown_3db7_++;
        } else if (equipMenuUI->unknown_3daa_ == 2) {
            memset(equipMenuUI->unknown_3d88_, 0, 0x800);
            int bagSprDataOffset = 0;
            signed char bagCellCount = 0;
            for (int i = equipMenuUI->unknown_3db2_; i < equipMenuUI->unknown_3db4_; i++) {
                Struct_ov005_02153ba4* bagCell = &equipMenuUI->itemSlots_2d90_[i];
                bagCell->sprDataOffset_14_ = -1;
                if (bagCell->unknown_3_ != 0)
                    continue;
                Struct_ov005_021556e4* bagItem = FindItemData_020dedd0(equipMenuUI->unknown_df4_, bagCell->itemId_0_);
                if (bagItem != NULL) {
                    unsigned int bagIconSize = 0;
                    char bagIconPath[0x80];
                    __clear(bagIconPath, sizeof(bagIconPath));
                    int bagGraphicNumber = GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)bagItem, 0);
                    sprintf(bagIconPath, ((StringList*)((Struct_0201099c_3*)equipMenuUI->unknown_df8_))->GetString(0x7d1), (char)bagItem->unknown_12_4_, bagGraphicNumber);
                    if (LoadFileIntoMemory(bagIconPath, equipMenuUI->unknown_3d88_ + bagSprDataOffset, &bagIconSize)) {
                        bagCell->sprDataOffset_14_ = bagSprDataOffset;
                        bagIconSize = (bagIconSize + 3) & ~3;
                        bagSprDataOffset += bagIconSize;
                    }
                }
                if (++bagCellCount == 4)
                    break;
            }
            equipMenuUI->unknown_3daa_++;
            if (equipMenuUI->unknown_3db2_ == equipMenuUI->unknown_3db4_) {
                for (int i = 8; i < 24; i++)
                    equipMenuUI->itemSlots_2d90_[i].unknown_3_ = 0;
                equipMenuUI->unknown_3daa_ = 4;
                equipMenuUI->flags_3dcc_ &= ~0x40;
            }
        }
    }
}
