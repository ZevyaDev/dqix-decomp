#include "Graphics/BGLayer.h"

#if defined(jpn)
#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"
#include <std_library_functions.h>

struct BGLayer_0204b010;
struct BGLayer_0204b8d0;
struct Struct_0204b9b8;
enum Enum_ov023_021da274 {
    Enum_ov023_021da274_0 = 0,
    Enum_ov023_021da274_1 = 1,
    Enum_ov023_021da274_255 = 0xff
};

extern "C" ARM void DrawCompanionCreationStepBG_ov023_021da274(CompanionCreationMenu_ov009_021842a0* menu) {
    if (menu->flags_d9c_ & 0x1000) {
        ((BGLayer*)((BGLayer_0204b010*)&menu->bgLayers_158_[0]))->PrepareIndexBuffer((void*)(NULL));
        int highlightedStep = menu->step_c58_;
        if (highlightedStep >= 1 && highlightedStep <= 8) {
            short sourceTileY = (short)((highlightedStep - 1) * 2);
            short destTileY = sourceTileY + 5;
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[0]))->BlitSpriteByIndex(0, 0, sourceTileY, 15, destTileY, 10, 2, 0xffff);
        }
        ((BGLayer*)(&menu->bgLayers_158_[0]))->CleanIndexBufferCache((const void*)(NULL));
    }
    if (menu->flags_d9c_ & 0x2000) {
        ((BGLayer*)((BGLayer_0204b010*)&menu->bgLayers_158_[3]))->PrepareIndexBuffer((void*)(NULL));
        int step = menu->step_c58_;
        if (step == 1) {
            unsigned int isFemale = 0;
            short genderDestTileX, genderDestTileY;
            if (menu->gender_da3_ == Enum_ov023_021da274_0) {
                genderDestTileX = 7;
                genderDestTileY = 5;
            } else if (menu->gender_da3_ == Enum_ov023_021da274_1) {
                isFemale = 1;
                genderDestTileX = 7;
                genderDestTileY = 11;
            }
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(isFemale, 0, 0, genderDestTileX, genderDestTileY, 18, 6, 0xffff);
        } else if (step == 2) {
            unsigned int bodyType = ((unsigned char*)((int)menu + (int)offsetof(CompanionCreationMenu_ov009_021842a0, bodyTypes_da4_)))[menu->gender_da3_];
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(bodyType, 0, 0, (short)(bodyType * 5 + 4), 5, 4, 9, 0xffff);
        } else if (step == 5) {
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(0, 0, 0, 4, 5, 24, 9, 0xffff);
            int face = ((unsigned char*)((int)menu + (int)offsetof(CompanionCreationMenu_ov009_021842a0, faces_da6_)))[menu->gender_da3_];
            ((BGLayer*)((Struct_0204b9b8*)&menu->bgLayers_158_[3]))->SetPaletteInRegion((short)(face % 5 * 5 + 4), (short)((face / 5 + 1) * 5), 4, 4, 2);
        } else if (step == 3) {
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(0, 0, 0, 4, 5, 24, 9, 0xffff);
            Enum_ov023_021da274 gender = (Enum_ov023_021da274)menu->gender_da3_;
            int hairstyle = ((unsigned char*)((int)menu + (int)offsetof(CompanionCreationMenu_ov009_021842a0, hairstyles_dac_)))[gender];
            ((BGLayer*)((Struct_0204b9b8*)&menu->bgLayers_158_[3]))->SetPaletteInRegion((short)(hairstyle % 5 * 5 + 4), (short)((hairstyle / 5 + 1) * 5), 4, 4, 2);
        } else if (step == 8) {
            if (menu->flags_d9c_ & 0x400000) {
                ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(3, 0, 0, 0, 14, 32, 10, 0xffff);
            } else {
                if (menu->drawnKeyboardPage_d8e_ != menu->keyboardPage_d8d_) {
                    ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[2]))->BlitSpriteByIndex((unsigned char)menu->keyboardPage_d8d_, 0, 0, 0, 0, 32, 24, 0xffff);
                }
                menu->drawnKeyboardPage_d8e_ = menu->keyboardPage_d8d_;
                ((BGLayer*)((Struct_0204b9b8*)&menu->bgLayers_158_[2]))->SetPaletteInRegion(2, 7, 28, 12, 1);
                if (menu->keyCursor_bec_.rowCount_c_ != 1) {
                    short keyRow = menu->nameKeyIndex_d8c_ / 11;
                    short keyColumn = menu->nameKeyIndex_d8c_ % 11;
                    short keyTileX = keyColumn * 2 + 3;
                    if (keyColumn >= 5) keyTileX += 1;
                    if (keyColumn == 10) keyTileX += 2;
                    short keyTileY = keyRow * 2 + 7;
                    if (keyColumn == 10) {
                        bool hasKey = true;
                        if (menu->isCompanion_d95_ == 0 && keyRow == 4) hasKey = false;
                        if (hasKey) {
                            short keyTileWidth = 3;
                            if (keyRow == 5) keyTileWidth = 4;
                            ((BGLayer*)((Struct_0204b9b8*)&menu->bgLayers_158_[2]))->SetPaletteInRegion(keyTileX, keyTileY, keyTileWidth, 2, 0);
                        }
                    } else {
                        ((BGLayer*)((Struct_0204b9b8*)&menu->bgLayers_158_[2]))->SetPaletteInRegion(keyTileX, keyTileY, 2, 2, 0);
                    }
                }
            }
            ((BGLayer*)(&menu->bgLayers_158_[2]))->CleanIndexBufferCache((const void*)(NULL));
        } else if (step == 9) {
            unsigned int isHero = 0;
            if (menu->isCompanion_d95_ == 0) isHero = 1;
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(isHero, 0, 0, 0, 14, 32, 10, 0xffff);
            ((BGLayer*)((BGLayer_0204b8d0*)&menu->bgLayers_158_[3]))->BlitSpriteByIndex(2, 0, 0, 24, 9, 8, 7, 0xffff);
            ((BGLayer*)((Struct_0204b9b8*)&menu->bgLayers_158_[2]))->SetPaletteInRegion(2, 7, 28, 12, 1);
            ((BGLayer*)(&menu->bgLayers_158_[2]))->CleanIndexBufferCache((const void*)(NULL));
        }
        ((BGLayer*)(&menu->bgLayers_158_[3]))->CleanIndexBufferCache((const void*)(NULL));
    }
}
#else
#include <globaldefs.h>
#include "GameState/GameState.h"

struct BGLayer_0204b010;
struct BGLayer_0204b8d0;
struct Struct_02000c9c_8;
struct Struct_0204b9b8;

extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8*);
extern "C" void GetButtonSize_ov003_0215ec68(int sizeType, short* width, short* height);

extern const unsigned char gKeyboardSpriteIndices_ov023_021fd530[];
extern unsigned char data_ov023_021fd532[];

struct Struct_ov023_021da274 {
    short x_0_;
    short y_2_;
    char unknown_4_[0xe - 4];
    unsigned char sizeType_e_;
};

struct Struct_ov023_021da274_2 {
    Struct_ov023_021da274* pSelectedKey_0_;
    char unknown_4_[0x1e - 4];
    unsigned char activeLayout_1e_;
    char unknown_1f_;
    unsigned char isShiftOn_20_;
};

struct Struct_02000c9c_65 {
    char unknown_0_[0x20];
};

struct Struct_ov023_021da274_3 {
    char unknown_0_[0xc0];
    Struct_ov023_021da274_2* pKeyboard_c0_;
    char unknown_c4_[0x158 - 0xc4];
    Struct_02000c9c_65 bgLayer_158_;
    char unknown_178_[0x198 - 0x178];
    Struct_02000c9c_65 stepBackgroundLayer_198_;
    Struct_02000c9c_65 subScreenBGLayer_1b8_;
    char unknown_1d8_[0xc58 - 0x1d8];
    signed char step_c58_;
    char unknown_c59_[0xd95 - 0xc59];
    unsigned char isCompanion_d95_;
    char unknown_d96_[0xd9c - 0xd96];
    unsigned int flags_d9c_;
    char unknown_da0_[3];
    unsigned char gender_da3_;
    unsigned char unknown_da4_[2];
    unsigned char unknown_da6_[6];
    unsigned char unknown_dac_[8];
};

#define WIN(w) ((struct BGLayer_0204b8d0*)&(w))

// USA: DrawCompanionCreationStepBG_ov023_021da274
extern "C" ARM void DrawCompanionCreationStepBG_ov023_021da274(Struct_ov023_021da274_3* menu) {
    if (menu->flags_d9c_ & 0x1000) {
        ((BGLayer*)((struct BGLayer_0204b010*)&menu->bgLayer_158_))->PrepareIndexBuffer((void*)(NULL));
        int highlightedStep = menu->step_c58_;
        if (highlightedStep >= 1 && highlightedStep <= 8) {
            short sourceTileY = (highlightedStep - 1) * 2 + 1;
            short destTileX = 0xf;
            short destTileY = sourceTileY + 5;
            short width = 0xa;
            if (func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance()) == 4) {
                destTileX = 0xe;
                width = 0xd;
            }
            ((BGLayer*)(WIN(menu->bgLayer_158_)))->BlitSpriteByIndex(0, 0, sourceTileY, destTileX, destTileY, width, 2, 0xffff);
        }
        ((BGLayer*)(&menu->bgLayer_158_))->CleanIndexBufferCache((const void*)(NULL));
    }

    if (menu->flags_d9c_ & 0x2000) {
        ((BGLayer*)((struct BGLayer_0204b010*)&menu->subScreenBGLayer_1b8_))->PrepareIndexBuffer((void*)(NULL));
        int step = menu->step_c58_;
        if (step == 1) {
            unsigned int isFemale = 0;
            short genderDestTileX;
            short genderDestTileY;
            if (menu->gender_da3_ == 0) {
                genderDestTileX = 7;
                genderDestTileY = 5;
            } else if (menu->gender_da3_ == 1) {
                isFemale = 1;
                genderDestTileX = 7;
                genderDestTileY = 0xb;
            }
            ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(isFemale, 0, 0, genderDestTileX, genderDestTileY, 0x12, 6, 0xffff);
        } else if (step == 2) {
            unsigned int bodyType = ((unsigned char*)((int)menu + 0xda4))[menu->gender_da3_];
            ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(bodyType, 0, 0, (short)(bodyType * 5 + 4), 5, 4, 9, 0xffff);
        } else if (step == 5) {
            ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(0, 0, 0, 4, 5, 0x18, 9, 0xffff);
            int face = ((unsigned char*)((int)menu + 0xda6))[menu->gender_da3_];
            ((BGLayer*)((Struct_0204b9b8*)&menu->subScreenBGLayer_1b8_))->SetPaletteInRegion((short)(face % 5 * 5 + 4), (short)((face / 5 + 1) * 5), 4, 4, 2);
        } else if (step == 3) {
            ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(0, 0, 0, 4, 5, 0x18, 9, 0xffff);
            int hairstyle = ((unsigned char*)((int)menu + 0xdac))[menu->gender_da3_];
            ((BGLayer*)((Struct_0204b9b8*)&menu->subScreenBGLayer_1b8_))->SetPaletteInRegion((short)(hairstyle % 5 * 5 + 4), (short)((hairstyle / 5 + 1) * 5), 4, 4, 2);
        } else if (step == 8) {
            int i;
            if (menu->flags_d9c_ & 0x400000) {
                ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(3, 0, 0, 0, 0xe, 0x20, 0xa, 0xffff);
            } else {
                i = 0;
                unsigned char activeLayout = menu->pKeyboard_c0_->activeLayout_1e_;
                unsigned char isShiftOn = menu->pKeyboard_c0_->isShiftOn_20_;
                while (1) {
                    unsigned char layoutMask = data_ov023_021fd532[i * 3];
                    if (layoutMask == 0) break;
                    if (activeLayout & layoutMask) {
                        ((BGLayer*)(WIN(menu->stepBackgroundLayer_198_)))->BlitSpriteByIndex((&gKeyboardSpriteIndices_ov023_021fd530[i * 3])[isShiftOn], 0, 0, 0, 0, 0x20, 0x18, 0xffff);
                        break;
                    }
                    i++;
                }
                ((BGLayer*)((Struct_0204b9b8*)&menu->stepBackgroundLayer_198_))->SetPaletteInRegion(2, 7, 0x1c, 0xc, 1);
                Struct_ov023_021da274* selectedKey = menu->pKeyboard_c0_->pSelectedKey_0_;
                if (selectedKey != NULL) {
                    short keyX = selectedKey->x_0_;
                    short keyY = selectedKey->y_2_;
                    short buttonHeight;
                    short buttonWidth;
                    GetButtonSize_ov003_0215ec68(selectedKey->sizeType_e_, &buttonWidth, &buttonHeight);
                    ((BGLayer*)((Struct_0204b9b8*)&menu->stepBackgroundLayer_198_))->SetPaletteInRegion(keyX >> 3, keyY >> 3, buttonWidth >> 3, buttonHeight >> 3, 0);
                }
            }
            ((BGLayer*)(&menu->stepBackgroundLayer_198_))->CleanIndexBufferCache((const void*)(NULL));
        } else if (step == 9) {
            unsigned int isHero = 0;
            if (menu->isCompanion_d95_ == 0) isHero = 1;
            ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(isHero, 0, 0, 0, 0xe, 0x20, 0xa, 0xffff);
            ((BGLayer*)(WIN(menu->subScreenBGLayer_1b8_)))->BlitSpriteByIndex(2, 0, 0, 0x18, 9, 8, 7, 0xffff);
            ((BGLayer*)((Struct_0204b9b8*)&menu->stepBackgroundLayer_198_))->SetPaletteInRegion(2, 7, 0x1c, 0xc, 1);
            ((BGLayer*)(&menu->stepBackgroundLayer_198_))->CleanIndexBufferCache((const void*)(NULL));
        }
        ((BGLayer*)(&menu->subScreenBGLayer_1b8_))->CleanIndexBufferCache((const void*)(NULL));
    }
}

#endif
