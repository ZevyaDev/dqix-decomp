#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define REGION(j,u) (j)
#else
#define REGION(j,u) (u)
#endif

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[REGION(0x4f8,0x4fc)];
    int memberIndex_4fc_;
};

extern "C" long labs(long);
struct Struct_ov005_02156ecc;
struct Struct_ov005_02156ecc_2;
extern "C" void SetItemSpritePosition_ov005_02157174(Struct_ov005_02156ecc*, Struct_ov005_02156ecc_2*);
struct SPRSprite_02015ef4_2;
struct ItemTable_0201099c_10;
extern "C" void* FindItemData_020dedd0(ItemTable_0201099c_10*, int);
extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" int GetEquipRestrictions_020dd4c4(char memberIndex, void* item);
extern "C" void SetSelectionFrameTargetPosition_ov005_02154d18(void* frame, int x, int y);
extern "C" void SetSelectionFramePosition_ov005_02154d34(void* frame, int x, int y);
extern "C" void SetSelectionFrameTargetSize_ov005_02154d50(void* frame, int width, int height);
extern "C" void SetSelectionFrameSize_ov005_02154d7c(void* frame, int width, int height);

#define G3_MTX_PUSH  (*(volatile int*)0x04000444)
#define G3_MTX_POP   (*(volatile int*)0x04000448)
#define G3_MTX_TRANS (*(volatile int*)0x04000470)

struct Struct_ov005_02159c88 { int x_0_; int y_4_; int z_8_; };

struct Struct_ov005_02159c88_2 {
    char unknown_0_[0x1c];
    Struct_ov005_02159c88 position_1c_;
    char unknown_28_[0x80 - 0x28];
    short tint_80_;
    short alpha_82_;
    char unknown_84_[4];
};

struct Struct_ov005_02159c88_3 {
    short itemId_0_;
    char unknown_2_[6];
    Struct_ov005_02159c88_2* pItemSprite_8_;
    int x_c_;
    int y_10_;
    int unknown_14_[2];
};

struct Struct_ov005_02159c88_4 {
    char unknown_0_[0xdf4];
    void* pItemTable_df4_;
    char unknown_df8_[REGION(0x19ac,0x1a34) - 0xdf8];
    char selectionFrame_1a34_;
    char unknown_1a35_[0x2c80 - 0x1a35];
    char cellBackgroundSprite_2c80_[0x80];
    short cellBackgroundTint_2d00_;
    char unknown_2d02_[0x2d08 - 0x2d02];
    char equippedMarkSprite_2d08_[0x80];
    short equippedMarkTint_2d88_;
    char unknown_2d8a_[0x2d90 - 0x2d8a];
    Struct_ov005_02159c88_3 itemSlots_2d90_[0x18];
    Struct_ov005_02159c88_2 cellSprites_3030_[24];
    Struct_ov005_02159c88_2 draggedItemSprite_3cf0_;
    short draggedCell_3d78_;
    char unknown_3d7a_[0x3da8 - 0x3d7a];
    unsigned char changedIconStep_3da8_;
    unsigned char equipmentIconStep_3da9_;
    char unknown_3daa_[1];
    unsigned char draggedIconStep_3dab_;
    char unknown_3dac_[0x3db8 - 0x3dac];
    unsigned char mode_3db8_;
    char unknown_3db9_[2];
    signed char selectionIndex_3dbb_;
    unsigned char categoryIndex_3dbc_;
};

// USA: UpdateAndDrawEquipMenuItemIcons_ov005_02159c88
extern "C" ARM void UpdateAndDrawEquipMenuItemIcons_ov005_02159c88(Struct_ov005_02159c88_4* equipMenuUI) {
    for (int i = 0; i < 0x1f; i++) {
        for (int j = 0; j < 0x18; j++) {
            Struct_ov005_02159c88_3* movingCell = &equipMenuUI->itemSlots_2d90_[j];
            int targetX, targetY, currentX, currentY, deltaX, deltaY;
            Struct_ov005_02159c88_2* movingSprite;
            movingSprite = movingCell->pItemSprite_8_;
            if (j != equipMenuUI->draggedCell_3d78_ && movingCell->itemId_0_ >= 0) {
                currentX = movingSprite->position_1c_.x_0_;
                targetX = movingCell->x_c_;
                targetY = movingCell->y_10_;
                currentY = movingSprite->position_1c_.y_4_;
                deltaX = targetX - currentX;
                deltaY = targetY - currentY;
                if (deltaX != 0 || deltaY != 0) {
                    Struct_ov005_02159c88 nextPosition;
                    nextPosition.x_0_ = (int)((float)currentX + 0.01f * (float)deltaX);
                    nextPosition.y_4_ = (int)((float)currentY + 0.01f * (float)deltaY);
                    nextPosition.z_8_ = 0;
                    if (labs(targetX - nextPosition.x_0_) < 0x800 && labs(targetY - nextPosition.y_4_) < 0x800) {
                        nextPosition.x_0_ = targetX;
                        nextPosition.y_4_ = targetY;
                        nextPosition.z_8_ = 0;
                    }
                    SetItemSpritePosition_ov005_02157174((Struct_ov005_02156ecc*)movingSprite, (Struct_ov005_02156ecc_2*)&nextPosition);
                }
            }
        }
    }
    for (int i = 0; i < 24; i++) {
        if (equipMenuUI->cellSprites_3030_[i].alpha_82_ < 0x1f)
            equipMenuUI->cellSprites_3030_[i].alpha_82_++;
    }
    if (equipMenuUI->draggedCell_3d78_ >= 0 && equipMenuUI->draggedItemSprite_3cf0_.alpha_82_ < 0x1f)
        equipMenuUI->draggedItemSprite_3cf0_.alpha_82_ = equipMenuUI->draggedItemSprite_3cf0_.alpha_82_ + 1;
    if (equipMenuUI->mode_3db8_ == 0) {
        for (int i = 0; i < 8; i++) {
            Struct_ov005_02159c88_3* equippedCell = &equipMenuUI->itemSlots_2d90_[i];
            if (i != equipMenuUI->draggedCell_3d78_ && equippedCell->itemId_0_ >= 0) {
                Struct_ov005_02159c88_2* equippedSprite = equippedCell->pItemSprite_8_;
                Struct_ov005_02159c88 equippedPosition = equippedSprite->position_1c_;
                equippedPosition.y_4_ = (i * 0x18) << 12;
                SetItemSpritePosition_ov005_02157174((Struct_ov005_02156ecc*)equippedSprite, (Struct_ov005_02156ecc_2*)&equippedPosition);
                G3_MTX_PUSH = 0;
                ((SPRSprite*)((SPRSprite_02015ef4_2*)equippedSprite))->DrawAnimatedNoRotation(1);
                G3_MTX_POP = 1;
                if (equipMenuUI->changedIconStep_3da8_ == 0 && equipMenuUI->equipmentIconStep_3da9_ == 0) {
                    int markX = equippedPosition.x_0_ + REGION(0x11000,0x8000);
                    int markY = equippedPosition.y_4_ + REGION(0x10000,0x8000);
                    int markZ = equippedPosition.z_8_ + 0x1000;
                    G3_MTX_PUSH = 0;
                    G3_MTX_TRANS = markX;
                    G3_MTX_TRANS = markY;
                    G3_MTX_TRANS = markZ;
                    equipMenuUI->equippedMarkTint_2d88_ = 0xf0a;
                    ((SPRSprite*)(equipMenuUI->equippedMarkSprite_2d08_))->DrawTextureScaleTranslate(0, 1);
                    G3_MTX_POP = 1;
                }
            }
        }
    } else {
        for (int i = 0; i < 0x18; i++) {
            Struct_ov005_02159c88_3* cell = &equipMenuUI->itemSlots_2d90_[i];
            int selectionIndex = equipMenuUI->selectionIndex_3dbb_;
            if (i == selectionIndex && selectionIndex >= 8 && selectionIndex < 0x18) {
                int selectedX = cell->x_c_;
                int selectedY = cell->y_10_;
                Struct_ov005_02159c88 selectedPosition = cell->pItemSprite_8_->position_1c_;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = selectedX;
                G3_MTX_TRANS = selectedY;
                G3_MTX_TRANS = selectedPosition.z_8_ - 0x1000;
                equipMenuUI->cellBackgroundTint_2d00_ = 0x25f;
                ((SPRSprite*)((SPRSprite_02015ef4_2*)equipMenuUI->cellBackgroundSprite_2c80_))->DrawAnimatedNoRotation(1);
                G3_MTX_POP = 1;
            }
            int itemId = cell->itemId_0_;
            if (itemId >= 0) {
                void* item = FindItemData_020dedd0((ItemTable_0201099c_10*)equipMenuUI->pItemTable_df4_, (short)itemId);
                if (item != 0) {
                    Struct_ov005_02159c88_2* itemSprite = cell->pItemSprite_8_;
                    GameResources* gameResources = GetGameResources();
                    Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)gameResources->unknown_ptr_array_36fc[3]);
                    if (GetEquipRestrictions_020dd4c4(equipMenu->memberIndex_4fc_, item) != 0) {
                        int cellX = cell->x_c_;
                        int cellY = cell->y_10_;
                        Struct_ov005_02159c88 itemPosition = itemSprite->position_1c_;
                        if (i >= 8 && i < 0x18) {
                            G3_MTX_PUSH = 0;
                            G3_MTX_TRANS = cellX;
                            G3_MTX_TRANS = cellY;
                            G3_MTX_TRANS = itemPosition.z_8_ - 0x1000;
                            equipMenuUI->cellBackgroundTint_2d00_ = 0x1ce7;
                            ((SPRSprite*)((SPRSprite_02015ef4_2*)equipMenuUI->cellBackgroundSprite_2c80_))->DrawAnimatedNoRotation(1);
                            G3_MTX_POP = 1;
                        }
                        itemSprite->tint_80_ = 0x3def;
                    } else {
                        itemSprite->tint_80_ = 0x7fff;
                    }
                }
                if (i != equipMenuUI->draggedCell_3d78_) {
                    Struct_ov005_02159c88_2* cellSprite = cell->pItemSprite_8_;
                    if (i == equipMenuUI->categoryIndex_3dbc_ || i >= 8) {
                        G3_MTX_PUSH = 0;
                        ((SPRSprite*)((SPRSprite_02015ef4_2*)cellSprite))->DrawAnimatedNoRotation(1);
                        G3_MTX_POP = 1;
                        if (i < 8) {
                            if (equipMenuUI->changedIconStep_3da8_ == 0 && equipMenuUI->equipmentIconStep_3da9_ == 0) {
                                Struct_ov005_02159c88 equippedIconPosition = cellSprite->position_1c_;
                                G3_MTX_PUSH = 0;
                                G3_MTX_TRANS = equippedIconPosition.x_0_ + REGION(0x11000,0x8000);
                                G3_MTX_TRANS = equippedIconPosition.y_4_ + REGION(0x10000,0x8000);
                                G3_MTX_TRANS = equippedIconPosition.z_8_ + 0x1000;
                                equipMenuUI->equippedMarkTint_2d88_ = 0xf0a;
                                ((SPRSprite*)(equipMenuUI->equippedMarkSprite_2d08_))->DrawTextureScaleTranslate(0, 1);
                                G3_MTX_POP = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    if (equipMenuUI->draggedCell_3d78_ >= 0 && equipMenuUI->draggedIconStep_3dab_ == 0) {
        G3_MTX_PUSH = 0;
        ((SPRSprite*)((SPRSprite_02015ef4_2*)&equipMenuUI->draggedItemSprite_3cf0_))->DrawAnimatedNoRotation(1);
        G3_MTX_POP = 1;
        Struct_ov005_02159c88 draggedPosition = equipMenuUI->draggedItemSprite_3cf0_.position_1c_;
        SetSelectionFrameTargetPosition_ov005_02154d18(&equipMenuUI->selectionFrame_1a34_, draggedPosition.x_0_, draggedPosition.y_4_);
        SetSelectionFramePosition_ov005_02154d34(&equipMenuUI->selectionFrame_1a34_, draggedPosition.x_0_, draggedPosition.y_4_);
        SetSelectionFrameTargetSize_ov005_02154d50(&equipMenuUI->selectionFrame_1a34_, 0x18000, 0x18000);
        SetSelectionFrameSize_ov005_02154d7c(&equipMenuUI->selectionFrame_1a34_, 0x18000, 0x18000);
        if (equipMenuUI->draggedCell_3d78_ < 8 && equipMenuUI->draggedIconStep_3dab_ == 0) {
            Struct_ov005_02159c88 draggedEquippedPosition = equipMenuUI->draggedItemSprite_3cf0_.position_1c_;
            G3_MTX_PUSH = 0;
            G3_MTX_TRANS = draggedEquippedPosition.x_0_ + REGION(0x11000,0x8000);
            G3_MTX_TRANS = draggedEquippedPosition.y_4_ + REGION(0x10000,0x8000);
            G3_MTX_TRANS = draggedEquippedPosition.z_8_ + 0x1000;
            equipMenuUI->equippedMarkTint_2d88_ = 0xf0a;
            ((SPRSprite*)(equipMenuUI->equippedMarkSprite_2d08_))->DrawTextureScaleTranslate(0, 1);
            G3_MTX_POP = 1;
        }
    }
}
