#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include <GameState/GameState.h>
#include <Graphics/Vector.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

#if defined(jpn)
#define func_0200b454 func_0200b318
#endif

struct SoundEffectManager_02108760;
struct Struct_02015ef4;
struct Struct_02052df8;

struct Struct_ov005_0215690c_2 {
    char unknown_0_[0x50];
    Vector3fix rotation_50_;
};

struct Struct_ov005_02153ba4_2 {
#if defined(jpn)
    char unknown_0_[0x4f8];
#else
    char unknown1_0_[0x4fc];
#endif
    int memberIndex_4fc_;
#if defined(jpn)
    char unknown1_4fc_[0x56c - 0x4fc];
#else
    char unknown_500_[0x634 - 0x500];
#endif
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
#if defined(jpn)
    char unknown_0_[0x196c];
#else
    char unknown1_0_[0x19f4];
#endif
    char unknown_19f4_[0x2d90 - 0x19f4];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    char unknown_3030_[0x3d78 - 0x3030];
    short unknown_3d78_;
    char unknown_3d7a_[0x3d98 - 0x3d7a];
    short unknown_3d98_[8];
    unsigned char unknown_3da8_;
    unsigned char unknown_3da9_;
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
    char unknown_3dd0_[0x3dfc - 0x3dd0];
    unsigned char unknown_3dfc_[8];
};


extern const Vector3fix gEquipMenuModelTouchPoints_ov005_0215cc84[8];
extern const signed char gEquipMenuSlotsByModelPoint_ov005_0215cc14[8];
extern unsigned char gEquipMenuRowsByModelPoint_ov005_0215cd58[8];
extern unsigned char gEquipMenuItemCategories_ov005_0215cd50[8];
extern int gSoundEffectManager_02108760;

extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" int CanChangeMemberEquipment_ov005_02157ae8(Struct_ov005_02153954* equipMenuUI, int memberIndex);
struct Struct_ov005_0215690c;
extern "C" Struct_ov005_0215690c_2* GetEquipMenuShownModelObject_ov023_021e4e20(Struct_ov005_0215690c*);
extern "C" int GetTouchedEquipmentBagCell_ov005_02155670(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY);
extern "C" int func_0202ec84(void* camera, Struct_02015ef4* worldPosition, int* outX, int* outY);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" double func_0200b454(double x);
extern "C" short GetEquippedItem_02052df8(Struct_02052df8* gameObject, int slot);
extern "C" int SelectEquipMenuCategory_ov005_02158560(Struct_ov005_02153954* equipMenuUI, unsigned char categoryIndex, int isSilent);
extern "C" void SetEquipMenuMode_ov005_0215792c(Struct_ov005_02153954* equipMenuUI, unsigned char mode);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(Struct_ov005_02153954* equipMenuUI, unsigned int mode, unsigned char selectionIndex);
extern "C" void FillEquipMenuItemGrid_ov005_021555c0(Struct_ov005_02153954* equipMenuUI);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" short* GetEquipmentBagItemIds_0207c5f8(unsigned char* bag, unsigned int category);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

// USA: PickUpEquippedItemOrChangeCategoryByTouch_ov005_0215690c
extern "C" ARM void PickUpEquippedItemOrChangeCategoryByTouch_ov005_0215690c(Struct_ov005_02153954* equipMenuUI, int touchX, int touchY) {
    GameState* gameState;
    Struct_ov005_0215690c_2* shownModelObject;
    gameState = GameState::GetInstance();
    unsigned char itemPage;
    Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
    unsigned int memberIndex = equipMenu->memberIndex_4fc_;
    if (!CanChangeMemberEquipment_ov005_02157ae8(equipMenuUI, memberIndex))
        return;
    shownModelObject = GetEquipMenuShownModelObject_ov023_021e4e20((Struct_ov005_0215690c*)equipMenu);
    GetTouchedEquipmentBagCell_ov005_02155670(equipMenuUI, touchX, touchY);
    short touchedItemId = -1;
    unsigned char touchedCategory = 0xff;
    if (touchX > 0 && touchX < 0x80) {
        int pointScreenX[8];
        void* camera;
        int var9;
        int pointScreenY[8];
        camera = func_020100bc(gameState);
        int nearCount;
        Matrix4x3 rotationMatrix;
        Vector3fix rotatedPoints[8];
        rotationMatrix = RotationMatrixY(shownModelObject->rotation_50_.y);
        for (int i = 0; i < 8; i++) {
            Mat4x3_ApplyToVector(&gEquipMenuModelTouchPoints_ov005_0215cc84[i], &rotationMatrix, &rotatedPoints[i]);
            func_0202ec84(camera, (Struct_02015ef4*)&rotatedPoints[i], &pointScreenX[i], &pointScreenY[i]);
        }
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
        nearCount = 0;
        float touchRadii[8];
        int nearPoints[8];
        for (int i = 0; i < 8; i++) {
            touchRadii[i] = 20.0f;
            int distanceY = touchY - pointScreenY[i];
            int distanceX = touchX - pointScreenX[i];
            if ((float)func_0200b454(distanceX * distanceX + distanceY * distanceY) < touchRadii[i])
                nearPoints[nearCount++] = i;
        }
        if (nearCount > 0) {
            int equippedPointCount = 0;
            int hasEquippedPoint = 0;
            int equippedPoints[8];
            for (int i = 0; i < nearCount; i++) {
                int touchedPoint = nearPoints[i];
                if (GetEquippedItem_02052df8((Struct_02052df8*)partyMember, gEquipMenuSlotsByModelPoint_ov005_0215cc14[touchedPoint]) > 0) {
                    equippedPoints[equippedPointCount] = touchedPoint;
                    hasEquippedPoint = 1;
                    equippedPointCount++;
                }
            }
            if (hasEquippedPoint) {
                int frontEquippedPoint = equippedPoints[0];
                int frontEquippedZ = rotatedPoints[frontEquippedPoint].z;
                for (int i = 1; i < equippedPointCount; i++) {
                    int equippedPoint = equippedPoints[i];
                    if (frontEquippedZ < rotatedPoints[equippedPoint].z) {
                        frontEquippedPoint = equippedPoint;
                        frontEquippedZ = rotatedPoints[equippedPoint].z;
                    }
                }
                touchedCategory = gEquipMenuRowsByModelPoint_ov005_0215cd58[frontEquippedPoint];
                touchedItemId = GetEquippedItem_02052df8((Struct_02052df8*)partyMember, gEquipMenuSlotsByModelPoint_ov005_0215cc14[frontEquippedPoint]);
            } else {
                int frontPoint = nearPoints[0];
                int frontZ = rotatedPoints[frontPoint].z;
                for (int i = 1; i < nearCount; i++) {
                    int nearPoint = nearPoints[i];
                    if (frontZ < rotatedPoints[nearPoint].z) {
                        frontPoint = nearPoint;
                        frontZ = rotatedPoints[nearPoint].z;
                    }
                }
                touchedCategory = gEquipMenuRowsByModelPoint_ov005_0215cd58[frontPoint];
                if (equipMenuUI->unknown_3dbc_ != touchedCategory) {
                    SelectEquipMenuCategory_ov005_02158560(equipMenuUI, touchedCategory, 1);
                    equipMenuUI->selectionIndex_3dbb_ = 8;
                    SetEquipMenuMode_ov005_0215792c(equipMenuUI, 4);
                    PlaceEquipMenuSelectionFrame_ov005_021579ec(equipMenuUI, equipMenuUI->unknown_3db8_, equipMenuUI->selectionIndex_3dbb_);
                    equipMenuUI->flags_3dcc_ |= 0x100;
                    FillEquipMenuItemGrid_ov005_021555c0(equipMenuUI);
                    return;
                }
            }
        }
    } else if (touchX > 0x84 && touchX < 0x9d && touchY > 0x16 && touchY < 0x2d) {
        touchedCategory = equipMenuUI->unknown_3dbc_;
        touchedItemId = equipMenuUI->itemSlots_2d90_[touchedCategory].itemId_0_;
    }
    if (touchedItemId <= 0)
        return;
    int isRefillNeeded = 0;
    if (equipMenuUI->unknown_3dbc_ != touchedCategory) {
        isRefillNeeded = 1;
        SelectEquipMenuCategory_ov005_02158560(equipMenuUI, touchedCategory, 1);
        equipMenuUI->flags_3dcc_ |= 0x100;
    }
    short* bagItemIds = GetEquipmentBagItemIds_0207c5f8((unsigned char*)GetParty_02010828(gameState) + 0x1d4, gEquipMenuItemCategories_ov005_0215cd50[equipMenuUI->unknown_3dbc_]);
    int firstEmptySlot = -1;
    int bagSlot = -1;
    for (short i = 0; i < equipMenuUI->unknown_3d98_[equipMenuUI->unknown_3dbc_]; i++) {
        short bagItemId = bagItemIds[i];
        if (touchedItemId == bagItemId) {
            bagSlot = i;
            break;
        }
        if (firstEmptySlot < 0 && bagItemId == -1)
            firstEmptySlot = i;
    }
    if (bagSlot < 0)
        bagSlot = firstEmptySlot;
    itemPage = bagSlot / 16;
    if (equipMenuUI->unknown_3dbd_ != itemPage) {
        equipMenuUI->unknown_3dbf_ = equipMenuUI->unknown_3dbd_;
        equipMenuUI->unknown_3dbd_ = itemPage;
        isRefillNeeded = 1;
        equipMenuUI->unknown_3dfc_[equipMenuUI->unknown_3dbc_] = equipMenuUI->unknown_3dbd_;
    }
    if (isRefillNeeded) {
        FillEquipMenuItemGrid_ov005_021555c0(equipMenuUI);
        equipMenuUI->flags_3dcc_ |= 0x40;
        equipMenuUI->unknown_3daa_ = 0;
    }
    SetEquipMenuMode_ov005_0215792c(equipMenuUI, 3);
    equipMenuUI->unknown_3d78_ = equipMenuUI->unknown_3dbc_;
    equipMenuUI->selectionIndex_3dbb_ = equipMenuUI->unknown_3d78_;
    SetMenuCursorIndex_0205bb04(equipMenuUI->unknown_19f4_, equipMenuUI->unknown_3d78_);
    equipMenuUI->unknown_3dc0_ = 1;
    equipMenuUI->flags_3dcc_ |= 0x80;
    PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 2, 0);
    equipMenu->flags_634_ &= ~1;
    equipMenu->flags_634_ &= ~0x80;
    equipMenuUI->flags_3dcc_ &= ~4;
    equipMenuUI->flags_3dcc_ &= ~8;
}
