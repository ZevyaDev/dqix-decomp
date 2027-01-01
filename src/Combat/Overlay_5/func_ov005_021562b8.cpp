#include <globaldefs.h>

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include "World/ZoneLootableRecord.h"
#include <GameState/GameState.h>
#include "Resource/GameResources.h"
#include "Input/Input.h"
#include "Graphics/SPRSprite.h"

struct SoundEffectManager_02108760;
struct Struct_02012fa4;

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[LOW_REGION(0x4f8, 0x4fc)];
    int memberIndex_4fc_;
    char unknown_500_[LOW_REGION(0x56c - 0x4fc, 0x634 - 0x500)];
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
    char unknown_0_[LOW_REGION(0x2d08, 0x2d90)];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    char unknown_3030_[0x3cf0 - 0x3030];
    char unknown_3cf0_[0x88];
    short unknown_3d78_;
    char unknown_3d7a_[0x3db8 - 0x3d7a];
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
    char unknown_3dd0_[0x3e05 - 0x3dd0];
    signed char unknown_3e05_;
    signed char unknown_3e06_;
    signed char unknown_3e07_;
    short unknown_3e08_;
    short unknown_3e0a_;
};

extern int gSoundEffectManager_02108760;

extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void SetEquipMenuMode_ov005_0215792c(Struct_ov005_02153954* equipMenuUI, unsigned char mode);
extern "C" void ChangeEquipMenuCategoryOrPageByTouch_ov005_02156658(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);
extern "C" void PickUpEquipMenuBagItemByTouch_ov005_021567ac(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);
extern "C" void PickUpEquippedItemOrChangeCategoryByTouch_ov005_0215690c(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(Struct_ov005_02153954* equipMenuUI, unsigned int mode, unsigned char selectionIndex);
extern "C" void MoveEquipMenuDraggedItemToTouch_ov005_02156e1c(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);
extern "C" void DropEquipMenuDraggedItem_ov005_02156ecc(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);

// USA: UpdateEquipMenuTouchInput_ov005_021562b8
extern "C" ARM void UpdateEquipMenuTouchInput_ov005_021562b8(Struct_ov005_02153954* equipMenuUI) {
    int touchX;
    int touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    int tickCount = GameState::GetInstance()->GetTickCount();
    if (tickCount == 0)
        tickCount = 1;
    if (g_touchInput.pressed_) {
        if (touchX == 0 || touchY == 0)
            return;
        Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
        if (!(equipMenuUI->flags_3dcc_ & 0x400) && (equipMenu->flags_634_ & 0x800)) {
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x1b, 0);
            SetEquipMenuMode_ov005_0215792c(equipMenuUI, 1);
            return;
        }
        ChangeEquipMenuCategoryOrPageByTouch_ov005_02156658(equipMenuUI, touchX, touchY);
        if (!(equipMenuUI->flags_3dcc_ & 0x400) && touchX >= 0x80 && touchY >= 0xb0) {
            SetEquipMenuMode_ov005_0215792c(equipMenuUI, 7);
            equipMenuUI->flags_3dcc_ |= 0x80000;
            return;
        }
        if (equipMenuUI->unknown_3dc0_ != -1)
            return;
        PickUpEquipMenuBagItemByTouch_ov005_021567ac(equipMenuUI, touchX, touchY);
        PickUpEquippedItemOrChangeCategoryByTouch_ov005_0215690c(equipMenuUI, touchX, touchY);
        if (touchX > 0x83 && touchY > 0x15 && touchY < 0x2e) {
            SetEquipMenuMode_ov005_0215792c(equipMenuUI, 3);
            equipMenuUI->selectionIndex_3dbb_ = equipMenuUI->unknown_3dbc_;
            PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->unknown_3db8_, 0);
        }
        if (equipMenuUI->unknown_3d78_ < 0)
            return;
        if (equipMenuUI->unknown_3e07_ == equipMenuUI->unknown_3d78_) {
            if (equipMenuUI->unknown_3e06_ > 0) {
                if (equipMenuUI->itemSlots_2d90_[equipMenuUI->selectionIndex_3dbb_].itemId_0_ >= 0) {
                    SetEquipMenuMode_ov005_0215792c(equipMenuUI, 5);
                    PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
                    equipMenu->flags_634_ &= ~1;
                    equipMenu->flags_634_ &= ~0x80;
                }
                ((SPRSprite*)((Struct_02012fa4*)equipMenuUI->unknown_3cf0_))->Release();
                equipMenuUI->unknown_3d78_ = -1;
                equipMenuUI->unknown_3dc0_ = -1;
                equipMenuUI->unknown_3e05_ = 0;
                equipMenuUI->unknown_3e07_ = -2;
                equipMenuUI->unknown_3e06_ = 0;
                return;
            }
            equipMenuUI->unknown_3e07_ = -2;
            equipMenuUI->unknown_3e06_ = 0;
        }
        equipMenuUI->unknown_3e05_ = 0;
        equipMenuUI->unknown_3e08_ = touchX;
        equipMenuUI->unknown_3e0a_ = touchY;
    } else if (g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0) {
        MoveEquipMenuDraggedItemToTouch_ov005_02156e1c(equipMenuUI, touchX, touchY);
        if (equipMenuUI->unknown_3d78_ >= 0)
            equipMenuUI->unknown_3e05_ += tickCount;
    } else if (g_touchInput.released_ != 0) {
        if (equipMenuUI->unknown_3d78_ >= 0) {
            int distanceX = equipMenuUI->unknown_3e08_ - (short)touchX;
            int distanceY = equipMenuUI->unknown_3e0a_ - (short)touchY;
            int hasMoved = 0;
            if (distanceX * distanceX + distanceY * distanceY >= 25)
                hasMoved = 1;
            if (equipMenuUI->unknown_3e05_ <= 20 && hasMoved == 0) {
                equipMenuUI->unknown_3e06_ = 20;
                equipMenuUI->unknown_3e07_ = equipMenuUI->unknown_3d78_;
            } else {
                equipMenuUI->unknown_3e05_ = 0;
                equipMenuUI->unknown_3e07_ = -2;
                equipMenuUI->unknown_3e06_ = 0;
            }
            equipMenuUI->unknown_3e08_ = -1;
            equipMenuUI->unknown_3e0a_ = -1;
        }
        DropEquipMenuDraggedItem_ov005_02156ecc(equipMenuUI, touchX, touchY);
        ((SPRSprite*)((Struct_02012fa4*)equipMenuUI->unknown_3cf0_))->Release();
        equipMenuUI->unknown_3d78_ = -1;
        equipMenuUI->unknown_3dc0_ = -1;
    }
}
