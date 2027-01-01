#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <GameState/GameState.h>
#include "Input/Input.h"
#include "Resource/GameResources.h"

struct SoundEffectManager_02108760;
struct MenuCursor_0205bb84;

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[R(0x4f8, 0x4fc)];
    int memberIndex_4fc_;
    char unknown_500_[R(0x56c - 0x4fc, 0x634 - 0x500)];
    unsigned short flags_634_;
};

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
    char unknown_0_[R(0x196c, 0x19f4)];
    char unknown_19f4_[0x2d90 - 0x19f4];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    char unknown_3030_[0x3db8 - 0x3030];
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
};

extern int gSoundEffectManager_02108760;

extern "C" void SetEquipMenuMode_ov005_0215792c(Struct_ov005_02153954* equipMenuUI, unsigned char mode);
extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" int IsEquipMenuConfirmPressed_ov005_02157190(void* arg0);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(Struct_ov005_02153954* equipMenuUI, unsigned int mode, unsigned char selectionIndex);
extern "C" int GetMenuCursorIndex_0205bb84(MenuCursor_0205bb84* cursor);
extern "C" void FillEquipMenuItemGrid_ov005_021555c0(Struct_ov005_02153954* equipMenuUI);
extern "C" int CanChangeMemberEquipment_ov005_02157ae8(Struct_ov005_02153954* equipMenuUI, int memberIndex);
extern "C" int ChangeEquipMenuPage_ov005_021585fc(Struct_ov005_02153954* equipMenuUI, int pageStep);

// USA: UpdateEquipMenuBagItemSelection_ov005_0215771c
extern "C" ARM void UpdateEquipMenuBagItemSelection_ov005_0215771c(Struct_ov005_02153954* equipMenuUI) {
    signed char previousSelectionIndex;
    int bagCellIndex = equipMenuUI->selectionIndex_3dbb_ - 8;
    int newSelectionIndex;
    if (bagCellIndex < 4 && g_keyManager.TestKeysPressed(0x40)) {
        SetEquipMenuMode_ov005_0215792c(equipMenuUI, 3);
        equipMenuUI->selectionIndex_3dbb_ = equipMenuUI->unknown_3dbc_;
        PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->unknown_3db8_, GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)equipMenuUI->unknown_19f4_));
        return;
    }
    int column = bagCellIndex % 4;
    int isPageChanged = 0;
    if (column == 0) {
        if (g_keyManager.TestKeysPressed(0x20)) {
            isPageChanged = ChangeEquipMenuPage_ov005_021585fc(equipMenuUI, -1);
            equipMenuUI->flags_3dcc_ |= 0x20000;
        }
    } else if (column == 3 && g_keyManager.TestKeysPressed(0x10)) {
        isPageChanged = ChangeEquipMenuPage_ov005_021585fc(equipMenuUI, 1);
        equipMenuUI->flags_3dcc_ |= 0x40000;
    }
    if (isPageChanged != 0)
        FillEquipMenuItemGrid_ov005_021555c0(equipMenuUI);
    else {
        equipMenuUI->flags_3dcc_ &= ~0x20000;
        equipMenuUI->flags_3dcc_ &= ~0x40000;
    }
    newSelectionIndex = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)equipMenuUI->unknown_19f4_) + 8;
    previousSelectionIndex = equipMenuUI->selectionIndex_3dbb_;
    if (newSelectionIndex != previousSelectionIndex) {
        equipMenuUI->selectionIndex_3dbb_ = newSelectionIndex;
        PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 2, 0);
        PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->unknown_3db8_, equipMenuUI->selectionIndex_3dbb_);
        return;
    }
    if (newSelectionIndex != previousSelectionIndex)
        return;
    GameState::GetInstance();
    Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
    if (!CanChangeMemberEquipment_ov005_02157ae8(equipMenuUI, equipMenu->memberIndex_4fc_))
        return;
    if (!IsEquipMenuConfirmPressed_ov005_02157190(equipMenuUI))
        return;
    if (equipMenuUI->itemSlots_2d90_[equipMenuUI->selectionIndex_3dbb_].itemId_0_ < 0)
        return;
    SetEquipMenuMode_ov005_0215792c(equipMenuUI, 5);
    PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
    equipMenu->flags_634_ &= ~1;
    equipMenu->flags_634_ &= ~0x80;
}
