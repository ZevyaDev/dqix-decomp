#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Graphics/Vector.h"
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_020c51a4 func_020c6c70
#endif

#if defined(jpn)
#define REGION(j,u) (j)
#else
#define REGION(j,u) (u)
#endif

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[REGION(0x4f8,0x4fc)];
    int memberIndex_4fc_;
};

extern "C" void func_020c51a4(int arg0);

struct Struct_02000c9c_91;
struct BGLayer_0204b8d0 {
    char unknown_0_[0x10];
    Struct_02000c9c_91* unknown_10_;
    unsigned short* pScreenData_14_;
    char unknown_18_[5];
    unsigned char screenBlockCount_1d_;
};
struct BGLayer_0204b010;
extern "C" void SetEquipMenuMode_ov005_0215792c(void* equipMenuUI, unsigned char mode);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(void* equipMenuUI, unsigned int mode, unsigned char selectionIndex);
extern "C" void SetSelectionFramePosition_ov005_02154d34(void* frame, int x, int y);
extern "C" void SetSelectionFrameSize_ov005_02154d7c(void* frame, int width, int height);
extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
struct GameState;
struct PartyMember_02052e14;
extern "C" short* GetEquippedItems_02052e14(PartyMember_02052e14*);

extern const unsigned char gEquipMenuSlots_ov005_0215cbec[];
extern const unsigned char gEquipMenuSlots_ov005_0215cbdc[];

#define G3_MTX_PUSH  (*(volatile int*)0x04000444)
#define G3_MTX_POP   (*(volatile int*)0x04000448)
#define G3_MTX_SCALE (*(volatile int*)0x0400046c)
#define G3_MTX_TRANS (*(volatile int*)0x04000470)

struct Struct_ov005_0215b520 {
    char unknown_0_[0x88];
};

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
struct ItemInfoPanel_ov003_02178910 {
    char unknown_0_[0x48];
    ItemTable_0201099c_10* pItemTable_48_;
    ItemData_0201099c_9* pItemData_4c_;
    char unknown_50_[REGION(0x680,0x704)];
    int loadStep_754_;
    char unknown_758_[0x18];
    short shownItemId_770_;
    unsigned short requestedItemId_772_;
    unsigned short flags_774_;
    unsigned char state_776_;
};
struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    void* unknown_4_;
    Struct_ov005_0215b520* pItemSprite_8_;
    int x_c_, y_10_, sprDataOffset_14_;
    short unknown_18_;
};
extern "C" void RequestItemInfoPanelItem_ov023_021dcba4(void*, short);

struct Struct_ov005_0215b520_2 {
    char unknown_0_[REGION(0xea0,0xea4)];
    BGLayer_0204b8d0 bgLayer_ea4_;
    char unknown_ec4_[0x1244 - 0xec4];
    ItemInfoPanel_ov003_02178910 itemInfoPanel_1244_;
    char unknown_19bc_[REGION(0x19ac - 0x1240,0x1a34 - 0x1244) - sizeof(ItemInfoPanel_ov003_02178910)];
    char selectionFrame_1a34_[0x3c];
    Struct_ov005_0215b520 menuSprites_1a70_[36];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    Struct_ov005_0215b520 unknown_3030_[24];
    Struct_ov005_0215b520 unknown_3cf0_;
    short unknown_3d78_;
    char unknown_3d7a_[0x3db8 - 0x3d7a];
    unsigned char mode_3db8_;
    char unknown_3db9_;
    unsigned char modeStep_3dba_;
    signed char selectionIndex_3dbb_;
    unsigned char categoryIndex_3dbc_;
    char unknown_3dbd_[0x3dcc - 0x3dbd];
    unsigned int flags_3dcc_;
    char unknown_3dd0_[0x3de2 - 0x3dd0];
    short slideOffset_3de2_;
    int tickCount_3de4_;
    int elapsedTicks_3de8_;
    int slideState_3dec_;
};

// USA: UpdateEquipMenuItemGridSlide_ov005_0215b520
extern "C" ARM void UpdateEquipMenuItemGridSlide_ov005_0215b520(Struct_ov005_0215b520_2* equipMenuUI) {
    unsigned char modeStep = equipMenuUI->modeStep_3dba_;
    if (modeStep == 0 && equipMenuUI->slideState_3dec_ == 0) {
        SetEquipMenuMode_ov005_0215792c(equipMenuUI, 1);
        equipMenuUI->flags_3dcc_ |= 0x100;
        void* gameState = (void*)GameState::GetInstance();
        GameResources* gameResources = GetGameResources();
        Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)gameResources->unknown_ptr_array_36fc[3]);
        short* equippedItems = GetEquippedItems_02052e14((PartyMember_02052e14*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)gameState, equipMenu->memberIndex_4fc_));
        equipMenuUI->elapsedTicks_3de8_ += equipMenuUI->tickCount_3de4_;
        if (equipMenuUI->elapsedTicks_3de8_ >= 3) {
            equipMenuUI->elapsedTicks_3de8_ -= 3;
            equipMenuUI->slideOffset_3de2_ += 0x29;
            if (equipMenuUI->slideOffset_3de2_ >= 0x7b) {
                equipMenuUI->slideOffset_3de2_ = 0x7b;
                equipMenuUI->slideState_3dec_ = 1;
            }
        }
        if (equipMenuUI->mode_3db8_ == 1) {
            for (int i = 0; i < 8; i++) {
                int isSelectedCategory = 0;
                if (i == equipMenuUI->categoryIndex_3dbc_) isSelectedCategory = 1;
                int spriteOffset = isSelectedCategory * 11;
                int y = (i * 0x18) << 12;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (equipMenuUI->slideOffset_3de2_ + 0x7f) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x200000;
                ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[spriteOffset + 4]))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (equipMenuUI->slideOffset_3de2_ + 0x100) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x200000;
                Matrix4x3 rotation;
                rotation = RotationMatrixY(0x3244);
                func_020c51a4((int)&rotation);
                ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[spriteOffset + 4]))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (equipMenuUI->slideOffset_3de2_ + 0x70) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x200000;
                G3_MTX_SCALE = 0x14000;
                G3_MTX_SCALE = 0x1000;
                G3_MTX_SCALE = 0x1000;
                ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[spriteOffset + 5]))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
                Struct_ov005_0215b520* slotSprite = &equipMenuUI->menuSprites_1a70_[spriteOffset + 7 + i];
                if (equippedItems[gEquipMenuSlots_ov005_0215cbec[i]] > 0) {
                    slotSprite = &equipMenuUI->menuSprites_1a70_[spriteOffset + 6];
                }
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (equipMenuUI->slideOffset_3de2_ + 0x85) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x1ff000;
                ((SPRSprite*)(slotSprite))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
            }
        }
        if (equipMenuUI->slideState_3dec_ == 1) {
            equipMenuUI->modeStep_3dba_++;
            equipMenuUI->slideOffset_3de2_ = 0;
            equipMenuUI->elapsedTicks_3de8_ = 0;
            equipMenuUI->slideState_3dec_ = 0;
        }
    } else if (modeStep == 1 && equipMenuUI->slideState_3dec_ == 0) {
        equipMenuUI->flags_3dcc_ |= 0x100;
        equipMenuUI->elapsedTicks_3de8_ += equipMenuUI->tickCount_3de4_;
        if (equipMenuUI->elapsedTicks_3de8_ >= 3) {
            equipMenuUI->elapsedTicks_3de8_ -= 3;
            equipMenuUI->slideOffset_3de2_ += 6;
            if (equipMenuUI->slideOffset_3de2_ >= 0x10) {
                equipMenuUI->slideOffset_3de2_ = 0x10;
                equipMenuUI->slideState_3dec_ = 1;
            }
        }
        ((BGLayer*)((struct BGLayer_0204b010*)&equipMenuUI->bgLayer_ea4_))->PrepareIndexBuffer((void*)(0));
        ((BGLayer*)(&equipMenuUI->bgLayer_ea4_))->BlitSpriteByIndex(0, 0, 0, 0x20 - equipMenuUI->slideOffset_3de2_, 0, 0x10, 0x16, 0xffff);
        unsigned char categoryIndex = equipMenuUI->categoryIndex_3dbc_;
        short tabColumn = categoryIndex * 2 + 0xf;
        ((BGLayer*)(&equipMenuUI->bgLayer_ea4_))->BlitSpriteByIndex((unsigned char)(categoryIndex + 1), 0, 0, tabColumn + 0x10 - equipMenuUI->slideOffset_3de2_, 0, 4, 3, 0xffff);
        ((BGLayer*)(&equipMenuUI->bgLayer_ea4_))->CleanIndexBufferCache((const void*)(0));
        if (equipMenuUI->slideState_3dec_ == 1) {
            equipMenuUI->modeStep_3dba_++;
            equipMenuUI->slideOffset_3de2_ = 0;
            equipMenuUI->elapsedTicks_3de8_ = 0;
        }
    } else if (modeStep == 2 && equipMenuUI->slideState_3dec_ == 1) {
        SetEquipMenuMode_ov005_0215792c(equipMenuUI, 3);
        equipMenuUI->flags_3dcc_ |= 0x100;
        PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->mode_3db8_, equipMenuUI->selectionIndex_3dbb_);
        SetSelectionFramePosition_ov005_02154d34(equipMenuUI->selectionFrame_1a34_, 0x85000, 0x17000);
        SetSelectionFrameSize_ov005_02154d7c(equipMenuUI->selectionFrame_1a34_, 0x76000, 0x16000);
        equipMenuUI->flags_3dcc_ |= 0x800;
    } else if (modeStep == 0 && equipMenuUI->slideState_3dec_ == 1) {
        equipMenuUI->flags_3dcc_ |= 0x800;
        SetEquipMenuMode_ov005_0215792c(equipMenuUI, 1);
        equipMenuUI->flags_3dcc_ |= 0x100;
        equipMenuUI->elapsedTicks_3de8_ += equipMenuUI->tickCount_3de4_;
        if (equipMenuUI->elapsedTicks_3de8_ >= 3) {
            equipMenuUI->elapsedTicks_3de8_ -= 3;
            equipMenuUI->slideOffset_3de2_ += 6;
            if (equipMenuUI->slideOffset_3de2_ >= 0x10) {
                equipMenuUI->slideOffset_3de2_ = 0x10;
                equipMenuUI->slideState_3dec_ = 2;
            }
        }
        ((BGLayer*)((struct BGLayer_0204b010*)&equipMenuUI->bgLayer_ea4_))->PrepareIndexBuffer((void*)(0));
        ((BGLayer*)(&equipMenuUI->bgLayer_ea4_))->BlitSpriteByIndex(0, 0, 0, equipMenuUI->slideOffset_3de2_ + 0x10, 0, 0x10, 0x16, 0xffff);
        unsigned char categoryIndex = equipMenuUI->categoryIndex_3dbc_;
        short tabColumn = categoryIndex * 2 + 0xf;
        ((BGLayer*)(&equipMenuUI->bgLayer_ea4_))->BlitSpriteByIndex((unsigned char)(categoryIndex + 1), 0, 0, tabColumn + equipMenuUI->slideOffset_3de2_, 0, 4, 3, 0xffff);
        ((BGLayer*)(&equipMenuUI->bgLayer_ea4_))->CleanIndexBufferCache((const void*)(0));
        if (equipMenuUI->slideState_3dec_ == 2) {
            equipMenuUI->modeStep_3dba_++;
            equipMenuUI->slideOffset_3de2_ = 0;
            equipMenuUI->elapsedTicks_3de8_ = 0;
        }
    } else if (modeStep == 1 && equipMenuUI->slideState_3dec_ == 2) {
        void* gameState = (void*)GameState::GetInstance();
        GameResources* gameResources = GetGameResources();
        Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)gameResources->unknown_ptr_array_36fc[3]);
        short* equippedItems = GetEquippedItems_02052e14((PartyMember_02052e14*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)gameState, equipMenu->memberIndex_4fc_));
        equipMenuUI->elapsedTicks_3de8_ += equipMenuUI->tickCount_3de4_;
        if (equipMenuUI->elapsedTicks_3de8_ >= 3) {
            equipMenuUI->elapsedTicks_3de8_ -= 3;
            equipMenuUI->slideOffset_3de2_ += 0x29;
            if (equipMenuUI->slideOffset_3de2_ >= 0x7b) {
                equipMenuUI->slideOffset_3de2_ = 0x7b;
                equipMenuUI->slideState_3dec_ = 1;
            }
        }
        if (equipMenuUI->mode_3db8_ == 1) {
            for (int i = 0; i < 8; i++) {
                int isSelectedCategory = 0;
                if (i == equipMenuUI->categoryIndex_3dbc_) isSelectedCategory = 1;
                int spriteOffset = isSelectedCategory * 11;
                int y = (i * 0x18) << 12;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (0xfa - equipMenuUI->slideOffset_3de2_) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x200000;
                ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[spriteOffset + 4]))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (0x17b - equipMenuUI->slideOffset_3de2_) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x200000;
                Matrix4x3 rotation;
                rotation = RotationMatrixY(0x3244);
                func_020c51a4((int)&rotation);
                ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[spriteOffset + 4]))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (0xeb - equipMenuUI->slideOffset_3de2_) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x200000;
                G3_MTX_SCALE = 0x14000;
                G3_MTX_SCALE = 0x1000;
                G3_MTX_SCALE = 0x1000;
                ((SPRSprite*)(&equipMenuUI->menuSprites_1a70_[spriteOffset + 5]))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
                Struct_ov005_0215b520* slotSprite = &equipMenuUI->menuSprites_1a70_[spriteOffset + 7 + i];
                if (equippedItems[gEquipMenuSlots_ov005_0215cbdc[i]] > 0) {
                    slotSprite = &equipMenuUI->menuSprites_1a70_[spriteOffset + 6];
                }
                G3_MTX_PUSH = 0;
                G3_MTX_TRANS = (0x100 - equipMenuUI->slideOffset_3de2_) << 12;
                G3_MTX_TRANS = y;
                G3_MTX_TRANS = -0x1ff000;
                ((SPRSprite*)(slotSprite))->DrawTextureScaleTranslate(0, 1);
                G3_MTX_POP = 1;
            }
        }
        if (equipMenuUI->slideState_3dec_ == 1) {
            equipMenuUI->modeStep_3dba_ = 0;
            equipMenuUI->slideOffset_3de2_ = 0;
            equipMenuUI->elapsedTicks_3de8_ = 0;
            equipMenuUI->slideState_3dec_ = 0;
            SetEquipMenuMode_ov005_0215792c(equipMenuUI, 0);
            equipMenuUI->flags_3dcc_ |= 0x100;
        }
    }
#if defined(jpn)
    GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
    short itemId = equipMenuUI->itemSlots_2d90_[equipMenuUI->selectionIndex_3dbb_].itemId_0_;
    equipMenuUI->itemInfoPanel_1244_.flags_774_ |= 0x80;
    RequestItemInfoPanelItem_ov023_021dcba4(&equipMenuUI->itemInfoPanel_1244_, itemId);
#endif

}
