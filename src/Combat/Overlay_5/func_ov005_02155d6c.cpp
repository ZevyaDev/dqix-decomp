#include <globaldefs.h>


#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include "World/ZoneLootableRecord.h"
#include <Memory/SafeAllocator.h>
#include <std_library_functions.h>
#include "Graphics/SPRSprite.h"
#include "Graphics/TextureArena.h"

struct Struct_02012fa4;
struct TextureVRAMArea_0203d028;
struct SPRSprite_0203a46c;
struct Struct_ov005_021556e4_2;

struct Struct_ov005_02155d6c_2 {
    char unknown_0_[0x80];
    short unknown_80_;
    short unknown_82_;
    char unknown_84_[4];
};

struct Struct_ov005_02155d6c {
    char unknown_0_[0x70];
};

extern "C" void SetSPRSpritePosition_0203a46c(SPRSprite_0203a46c* sprite, int x, int y, int z);
extern "C" void ReleaseEquipMenuCellSprite_ov005_02155d38(Struct_ov005_021556e4_2* cell);

struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    Struct_ov005_02155d6c* unknown_4_;
    Struct_ov005_02155d6c_2* pItemSprite_8_;
    int x_c_;
    int y_10_;
    int sprDataOffset_14_;
    short unknown_18_;
};

struct Struct_ov005_02153954 {
    SafeAllocator unknown_0_;
    SafeAllocator unknown_14_;
    SafeAllocator unknown_28_[8];
    SafeAllocator unknown_c8_[16];
    SafeAllocator unknown_208_;
    char unknown_21c_[0xd84 - 0x21c];
    Struct_ov005_02155d6c draggedItemTextureArena_d84_;
    char unknown_df4_[LOW_REGION(0x2d08 - 0xdf4, 0x2d90 - 0xdf4)];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    Struct_ov005_02155d6c_2 unknown_3030_[24];
    Struct_ov005_02155d6c_2 unknown_3cf0_;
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

// USA: LoadEquipMenuItemIconSprites_ov005_02155d6c
extern "C" ARM void LoadEquipMenuItemIconSprites_ov005_02155d6c(Struct_ov005_02153954* equipMenuUI) {
    unsigned char pendingLoadCount = equipMenuUI->unknown_3db7_;
    if (pendingLoadCount != 0) {
        if (equipMenuUI->unknown_3dab_ == 1) {
            Struct_ov005_02153ba4* draggedCell = &equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3d78_];
            if (draggedCell->sprDataOffset_14_ == 0) {
                ((SPRSprite*)((Struct_02012fa4*)&equipMenuUI->unknown_3cf0_))->Release();
                ((TextureArena*)((TextureVRAMArea_0203d028*)&equipMenuUI->draggedItemTextureArena_d84_))->Reset();
                ((TextureArena*)((char*)&equipMenuUI->draggedItemTextureArena_d84_))->Restore();
                equipMenuUI->unknown_208_.Reset();
                ((SPRSprite*)(&equipMenuUI->unknown_3cf0_))->LoadFromSPR((const void*)(equipMenuUI->unknown_3d8c_), (SafeAllocator*)(&equipMenuUI->unknown_208_));
                ((TextureArena*)((char*)&equipMenuUI->draggedItemTextureArena_d84_))->Save();
            }
            draggedCell->sprDataOffset_14_ = -1;
            draggedCell->unknown_3_ = 0;
            memset(equipMenuUI->unknown_3d8c_, 0, 0x200);
            equipMenuUI->unknown_3db7_--;
            equipMenuUI->unknown_3dab_ = 0;
        } else if (equipMenuUI->unknown_3da8_ == 1) {
            Struct_ov005_02153ba4* changedCell = &equipMenuUI->itemSlots_2d90_[equipMenuUI->unknown_3dac_];
            Struct_ov005_02155d6c* changedTextureArena = changedCell->unknown_4_;
            Struct_ov005_02155d6c_2* changedSprite = changedCell->pItemSprite_8_;
            if (changedCell->sprDataOffset_14_ == 0) {
                ReleaseEquipMenuCellSprite_ov005_02155d38((Struct_ov005_021556e4_2*)changedCell);
                ((TextureArena*)((char*)changedTextureArena))->Restore();
                equipMenuUI->unknown_28_[equipMenuUI->unknown_3dac_].Reset();
                ((SPRSprite*)(changedSprite))->LoadFromSPR((const void*)(equipMenuUI->unknown_3d94_), (SafeAllocator*)(&equipMenuUI->unknown_28_[equipMenuUI->unknown_3dac_]));
                changedCell->unknown_18_ = changedCell->itemId_0_;
                ((TextureArena*)((char*)changedTextureArena))->Save();
            }
            changedSprite->unknown_82_ = 0x1f;
            changedSprite->unknown_80_ = 0x7fff;
            SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)changedSprite, changedCell->x_c_, changedCell->y_10_, 0);
            changedCell->sprDataOffset_14_ = -1;
            changedCell->unknown_3_ = 0;
            memset(equipMenuUI->unknown_3d94_, 0, 0x200);
            equipMenuUI->unknown_3db7_--;
            equipMenuUI->unknown_3da8_ = 0;
        } else if (equipMenuUI->unknown_3da9_ == 1) {
            for (int i = 0; i < 8; i++)
                equipMenuUI->unknown_28_[i].Reset();
            equipMenuUI->unknown_3da9_++;
        } else if (equipMenuUI->unknown_3da9_ == 2) {
            signed char equipmentCellCount = 0;
            int equipmentCellIndex = equipMenuUI->unknown_3dae_;
            for (; equipmentCellIndex < equipMenuUI->unknown_3db0_; equipmentCellIndex++) {
                if (equipmentCellCount == 4)
                    break;
                Struct_ov005_02153ba4* equipmentCell = &equipMenuUI->itemSlots_2d90_[equipmentCellIndex];
                Struct_ov005_02155d6c* equipmentTextureArena = equipmentCell->unknown_4_;
                int equipmentSprDataOffset = equipmentCell->sprDataOffset_14_;
                Struct_ov005_02155d6c_2* equipmentSprite = equipmentCell->pItemSprite_8_;
                if (equipmentSprDataOffset >= 0) {
                    ReleaseEquipMenuCellSprite_ov005_02155d38((Struct_ov005_021556e4_2*)equipmentCell);
                    ((TextureArena*)((char*)equipmentTextureArena))->Restore();
                    equipMenuUI->unknown_28_[equipmentCellIndex].Reset();
                    ((SPRSprite*)(equipmentSprite))->LoadFromSPR((const void*)(equipMenuUI->unknown_3d90_ + equipmentSprDataOffset), (SafeAllocator*)(&equipMenuUI->unknown_28_[equipmentCellIndex]));
                    equipmentCell->unknown_18_ = equipmentCell->itemId_0_;
                    ((TextureArena*)((char*)equipmentTextureArena))->Save();
                }
                equipmentSprite->unknown_82_ = 0x1f;
                equipmentSprite->unknown_80_ = 0x7fff;
                SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)equipmentSprite, equipmentCell->x_c_, equipmentCell->y_10_, 0);
                equipmentCell->sprDataOffset_14_ = -1;
                equipmentCell->unknown_3_ = 0;
                equipmentCellCount++;
            }
            memset(equipMenuUI->unknown_3d90_, 0, 0x800);
            equipMenuUI->unknown_3dae_ += equipmentCellCount;
        } else if (equipMenuUI->unknown_3da9_ == 3) {
            equipMenuUI->unknown_3db7_ = pendingLoadCount - 1;
            equipMenuUI->unknown_3da9_ = 0;
        } else if (equipMenuUI->unknown_3daa_ == 1) {
            for (int i = 0; i < 16; i++) {
                if (equipMenuUI->itemSlots_2d90_[i + 8].unknown_3_ == 0)
                    equipMenuUI->unknown_c8_[i].Reset();
            }
            equipMenuUI->unknown_3daa_++;
        } else if (equipMenuUI->unknown_3daa_ == 3) {
            signed char bagCellCount = 0;
            int bagCellIndex = equipMenuUI->unknown_3db2_;
            for (; bagCellIndex < equipMenuUI->unknown_3db4_; bagCellIndex++) {
                if (bagCellCount == 4)
                    break;
                Struct_ov005_02153ba4* bagCell = &equipMenuUI->itemSlots_2d90_[bagCellIndex];
                Struct_ov005_02155d6c* bagTextureArena = bagCell->unknown_4_;
                Struct_ov005_02155d6c_2* bagSprite = bagCell->pItemSprite_8_;
                if (bagCell->unknown_3_ != 0) {
                    bagCellCount++;
                    continue;
                }
                int bagSprDataOffset = bagCell->sprDataOffset_14_;
                if (bagSprDataOffset >= 0) {
                    ReleaseEquipMenuCellSprite_ov005_02155d38((Struct_ov005_021556e4_2*)bagCell);
                    ((TextureArena*)((char*)bagTextureArena))->Restore();
                    equipMenuUI->unknown_c8_[bagCellIndex - 8].Reset();
                    ((SPRSprite*)(bagSprite))->LoadFromSPR((const void*)(equipMenuUI->unknown_3d88_ + bagSprDataOffset), (SafeAllocator*)(&equipMenuUI->unknown_c8_[bagCellIndex - 8]));
                    bagCell->unknown_18_ = bagCell->itemId_0_;
                    ((TextureArena*)((char*)bagTextureArena))->Save();
                }
                bagSprite->unknown_82_ = 0x1f;
                bagSprite->unknown_80_ = 0x7fff;
                SetSPRSpritePosition_0203a46c((SPRSprite_0203a46c*)bagSprite, bagCell->x_c_, bagCell->y_10_, 0);
                bagCell->sprDataOffset_14_ = -1;
                bagCell->unknown_3_ = 0;
                bagCellCount++;
            }
            memset(equipMenuUI->unknown_3d88_, 0, 0x800);
            equipMenuUI->unknown_3db2_ += bagCellCount;
            equipMenuUI->unknown_3daa_ = 2;
        } else if (equipMenuUI->unknown_3daa_ == 4) {
            equipMenuUI->unknown_3db7_ = pendingLoadCount - 1;
            equipMenuUI->unknown_3daa_ = 0;
        }
        equipMenuUI->flags_3dcc_ |= 2;
        return;
    }
    equipMenuUI->flags_3dcc_ &= ~2;
}
