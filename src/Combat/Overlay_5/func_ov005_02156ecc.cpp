#if defined(jpn)
#define R(j,u) (j)
#define func_ov005_02157b74 func_ov005_0215916c
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <GameState/GameState.h>
#include "Resource/GameResources.h"

struct Struct_ov005_02156ecc;
struct Struct_ov005_02156ecc_2;

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[R(0x4f8,0x4fc)];
    int memberIndex_4fc_;
    char unknown_500_[R(0x56c - 0x4fc,0x634 - 0x500)];
    unsigned short flags_634_;
};

struct Struct_ov005_02155d6c_2 {
    char unknown_0_[0x1c];
    Vector3fix unknown_1c_;
    char unknown_28_[0x80 - 0x28];
    short unknown_80_;
    short unknown_82_;
    char unknown_84_[4];
};

struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    void* unknown_4_;
    Struct_ov005_02155d6c_2* pItemSprite_8_;
    int x_c_;
    int y_10_;
    int sprDataOffset_14_;
    short unknown_18_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[R(0x196c,0x19f4)];
    char unknown_19f4_[0x2d90 - 0x19f4];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    Struct_ov005_02155d6c_2 unknown_3030_[24];
    Struct_ov005_02155d6c_2 unknown_3cf0_;
    short unknown_3d78_;
    char unknown_3d7a_[0x3daa - 0x3d7a];
    unsigned char unknown_3daa_;
    char unknown_3dab_[0x3db8 - 0x3dab];
    unsigned char unknown_3db8_;
    unsigned char unknown_3db9_;
    unsigned char unknown_3dba_;
    signed char selectionIndex_3dbb_;
    unsigned char unknown_3dbc_;
    signed char unknown_3dbd_;
    unsigned char unknown_3dbe_;
    signed char unknown_3dbf_;
    signed char unknown_3dc0_;
    char unknown_3dc1_[0x3dcc - 0x3dc1];
    unsigned int flags_3dcc_;
    char unknown_3dd0_[0x3de0 - 0x3dd0];
    short unknown_3de0_;
};

extern unsigned char gEquipMenuItemCategories_ov005_0215cd48[8];

extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" void SetItemSpritePosition_ov005_02157174(Struct_ov005_02156ecc* itemSprite, Struct_ov005_02156ecc_2* position);
extern "C" void func_ov005_02157b74(Struct_ov005_02153954* arg0, int arg1, int arg2);
extern "C" int GetTouchedEquipmentBagCell_ov005_02155670(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" short* GetEquipmentBagItemIds_0207c5f8(unsigned char* bag, unsigned int category);
extern "C" signed char* GetEquipmentBagCounts_0207c60c(void* bag, unsigned int category);
extern "C" void FillEquipMenuItemGrid_ov005_021555c0(Struct_ov005_02153954* equipMenuUI);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(Struct_ov005_02153954* equipMenuUI, unsigned int mode, unsigned char selectionIndex);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

// USA: DropEquipMenuDraggedItem_ov005_02156ecc
extern "C" ARM void DropEquipMenuDraggedItem_ov005_02156ecc(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY) {
    if (equipMenuUI->unknown_3d78_ < 0)
        return;
    GameState::GetInstance();
    Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
    Vector3fix draggedSpritePosition = equipMenuUI->unknown_3cf0_.unknown_1c_;
    Struct_ov005_02155d6c_2* cellSprite = equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3d78_].pItemSprite_8_;
    draggedSpritePosition.z = 0;
    SetItemSpritePosition_ov005_02157174((Struct_ov005_02156ecc*)cellSprite, (Struct_ov005_02156ecc_2*)&draggedSpritePosition);
    cellSprite->unknown_82_ = 0;
    if (equipMenuUI->unknown_3d78_ >= 0 && equipMenuUI->unknown_3d78_ < 8)
        cellSprite->unknown_82_ = 0x1f;
    if (touchX < 0x80) {
        if (equipMenuUI->unknown_3dc0_ == 0)
            func_ov005_02157b74(equipMenuUI, equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3d78_].itemId_0_, 0);
    } else if (touchY > 0x15 && touchY < 0x2e) {
        if (touchX > 0x83 && equipMenuUI->unknown_3dc0_ == 0)
            func_ov005_02157b74(equipMenuUI, equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3d78_].itemId_0_, 0);
    } else if (touchY > 0x30 && equipMenuUI->unknown_3dc0_ == 1) {
        func_ov005_02157b74(equipMenuUI, 0xffff, 0);
    }
    if (equipMenuUI->unknown_3dc0_ == 0) {
        int touchedCell = GetTouchedEquipmentBagCell_ov005_02155670(equipMenuUI, touchX, touchY);
        if (touchedCell >= 8 && touchedCell < 24 && equipMenuUI->selectionIndex_3dbb_ != touchedCell) {
            short targetSlot = (touchedCell - 8) + equipMenuUI->unknown_3dbd_ * 16;
            char* party = (char*)GetParty_02010828(GameState::GetInstance());
            short* bagItemIds = GetEquipmentBagItemIds_0207c5f8((unsigned char*)party + 0x1d4, gEquipMenuItemCategories_ov005_0215cd48[equipMenuUI->unknown_3dbc_]);
            signed char* bagCounts = GetEquipmentBagCounts_0207c60c(party + 0x1d4, gEquipMenuItemCategories_ov005_0215cd48[equipMenuUI->unknown_3dbc_]);
            short draggedSlot = equipMenuUI->unknown_3de0_;
            short draggedItemId = bagItemIds[draggedSlot];
            signed char draggedCount = bagCounts[draggedSlot];
            bagItemIds[draggedSlot] = bagItemIds[targetSlot];
            bagCounts[equipMenuUI->unknown_3de0_] = bagCounts[targetSlot];
            bagItemIds[targetSlot] = draggedItemId;
            bagCounts[targetSlot] = draggedCount;
            FillEquipMenuItemGrid_ov005_021555c0(equipMenuUI);
            equipMenuUI->flags_3dcc_ |= 0x40;
            equipMenuUI->unknown_3daa_ = 0;
            equipMenuUI->unknown_3de0_ = -1;
            equipMenuUI->selectionIndex_3dbb_ = touchedCell;
        }
    }
    PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->unknown_3db8_, equipMenuUI->selectionIndex_3dbb_);
    SetMenuCursorIndex_0205bb04(equipMenuUI->unknown_19f4_, equipMenuUI->selectionIndex_3dbb_ - 8);
    equipMenu->flags_634_ |= 0x1 | 0x80;
    equipMenuUI->flags_3dcc_ |= 0x4 | 0x8;
}
