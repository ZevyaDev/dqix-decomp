#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/GameStrings.h"

#define REG_MATRIX_PUSH (*(volatile unsigned int*)0x04000444)
#define REG_MATRIX_POP (*(volatile unsigned int*)0x04000448)
#define REG_MATRIX_SCALE (*(volatile unsigned int*)0x04000470)
#define REG_POLYGON_ATTR (*(volatile unsigned int*)0x04000500)
#define REG_TEXTURE_PARAM (*(volatile unsigned int*)0x04000504)

struct Struct_02000c9c_69 { unsigned char unknown_0_[4]; unsigned short currHP_4_; };
struct Struct_ov023_021e3fc0_3 {
    unsigned char unknown_0_[0x16c];
    short levels_16c_[0x198];
    unsigned char gender_49c_0_ : 1;
    unsigned char unknown_49c_1_ : 7;
#if defined(jpn)
    unsigned char unknown_49d_[0x8b8 - 0x49d];
#else
    unsigned char unknown1_49d_[0x4b3];
#endif

    int vocation_950_;
};
struct Struct_ov023_021e3fc0_4 {
    unsigned char unknown_0_[0x130];
    Struct_02000c9c_69* pStatus_130_;
#if defined(jpn)
    unsigned char unknown_134_[0x10];
#else
    unsigned char unknown1_134_[0x1c];
#endif

    Struct_ov023_021e3fc0_3* pPartyMemberData_150_;
    int inline_ov023_021e3fc0_2() const { return pStatus_130_->currHP_4_; }
    Struct_ov023_021e3fc0_3* inline_ov023_021e3fc0() const { return pPartyMemberData_150_; }
};
struct Struct_ov023_021e3fc0 {
    unsigned char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    unsigned char unknown_1c_[6];
    unsigned char destinationObjIndex_22_;
    unsigned char unknown_23_[3];
    unsigned char priority_26_;
    unsigned char unknown_27_;
};
struct Struct_ov023_021e3fc0_2 {
    unsigned char unknown_0_[0x258];
    Struct_ov023_021e3fc0 vocationIconMetatile_258_;
};
#if defined(jpn)
struct Struct_02000c9c_66 { char unknown_0_[0xc]; };
#else
struct Struct_02000c9c_66 { char unknown_0_[0x20]; };
#endif

#if defined(jpn)
struct Struct_02000c9c_67 { char unknown_0_[6]; };
#else
struct Struct_02000c9c_67 { char unknown_0_[0x14]; };
#endif

#if defined(jpn)
struct Struct_02000c9c_68 { char unknown_0_[4]; };
#else
struct Struct_02000c9c_68 { char unknown_0_[0x10]; };
#endif

struct Struct_ov003_02165888 {
    void* unknown_0_;
    unsigned char unknown_4_[0xc4];
    void* pSpriteSet_c8_;
    Struct_ov023_021e3fc0_2* pMetatiles_cc_;
#if defined(jpn)
    unsigned char unknown_d0_[0x428];
#else
    unsigned char unknown1_d0_[0x42c];
#endif

    int memberIndex_4fc_;
    Struct_02000c9c_66 nameGlyphs_500_[4];
    int nameX_580_[4];
    Struct_02000c9c_67 conditionGlyphs_590_[4];
#if defined(jpn)
    char levelLabelGlyphs_554_[4];
#else
    char levelLabelGlyphs_5e0_[0x10];
#endif

    Struct_02000c9c_68 revocationCountGlyphs_5f0_[4];
    unsigned char unknown_630_[0x10];
    char* pConditionNames_640_[2];
};
struct Struct_02000c9c_8;
extern "C" void* GetMessageWindow_020421a0();
#if defined(jpn)
extern "C" void func_02045f3c(void*, void*, int, int, int, int, int, int);
#else
extern "C" void func_02045f3c(void*, void*, int, int, int, int, int, int, int, int);
#endif
extern "C" int GetTextWidth_020420e8(const char*, int);
extern "C" unsigned char GetPartyMemberRevocationCount_ov023_021e4250(char*);
extern "C" unsigned char func_0200fb08(Struct_02000c9c_8*);
extern "C" void DrawEquipMenuTwoDigitNumber_ov005_02155258(void*, int, int, int, int);

// USA: DrawEquipMenuMemberStatus_ov023_021e3fc0
extern "C" ARM void DrawEquipMenuMemberStatus_ov023_021e3fc0(Struct_ov003_02165888* equipMenu) {
    int textColor;
    GameState* gameState = GameState::GetInstance();
    void* messageWindow = GetMessageWindow_020421a0();
    int textColorOrLevel = 0x7fff;
    Struct_ov023_021e3fc0_4* partyMemberBase = (Struct_ov023_021e3fc0_4*)GetPartyMemberBaseByIndex_0200ff1c(gameState, equipMenu->memberIndex_4fc_);
    if (partyMemberBase->inline_ov023_021e3fc0_2() <= 0) textColorOrLevel = 0x1f;
    REG_MATRIX_PUSH = 0;
    REG_POLYGON_ATTR = 1;
    REG_MATRIX_SCALE = 0;
    REG_MATRIX_SCALE = 0;
    REG_MATRIX_SCALE = 0xffc01000;
#if defined(jpn)
    func_02045f3c(messageWindow, &equipMenu->nameGlyphs_500_[equipMenu->memberIndex_4fc_], equipMenu->nameX_580_[equipMenu->memberIndex_4fc_], 0xa3, textColorOrLevel, 10, 0, 0);
    short textWidthOrX = 0x2f;
    if (GetPartyMemberRevocationCount_ov023_021e4250((char*)partyMemberBase)) textWidthOrX += 7;
    if (partyMemberBase->inline_ov023_021e3fc0_2() <= 0) textWidthOrX = 0x14;
    textWidthOrX = ((0x3b - textWidthOrX) >> 1) + 0x40;
    func_02045f3c(messageWindow, &equipMenu->conditionGlyphs_590_[equipMenu->memberIndex_4fc_], textWidthOrX, 0xa3, textColorOrLevel, 10, 0, 0);
    if (partyMemberBase->inline_ov023_021e3fc0_2() > 0) {
        textWidthOrX += 0x14;
        if (GetPartyMemberRevocationCount_ov023_021e4250((char*)partyMemberBase)) {
            unsigned short revocationColor = 0xf0a;
            short revocationY = 0xa4;
            if (GetPartyMemberRevocationCount_ov023_021e4250((char*)partyMemberBase) >= 10) {
                revocationY--;
                revocationColor = 0x31f;
            }
            func_02045f3c(messageWindow, &equipMenu->revocationCountGlyphs_5f0_[equipMenu->memberIndex_4fc_], textWidthOrX, revocationY, revocationColor, 10, 0, 0);
            textWidthOrX += 7;
        }
        textWidthOrX += 2;
        func_02045f3c(messageWindow, equipMenu->levelLabelGlyphs_554_, textWidthOrX, 0xa3, textColorOrLevel, 10, 0, 0);
        if (equipMenu->unknown_0_) {
            Struct_ov023_021e3fc0_3* partyMemberData = partyMemberBase->inline_ov023_021e3fc0();
            textColor = textColorOrLevel;
            textColorOrLevel = partyMemberData->levels_16c_[partyMemberData->vocation_950_];
            DrawEquipMenuTwoDigitNumber_ov005_02155258(equipMenu->unknown_0_, textColorOrLevel, (short)(textWidthOrX + 9), 0xa5, textColor);
        }
    }

#else
    func_02045f3c(messageWindow, &equipMenu->nameGlyphs_500_[equipMenu->memberIndex_4fc_], equipMenu->nameX_580_[equipMenu->memberIndex_4fc_], 0xa1, textColorOrLevel, 10, 0, 0, 0, 0x11);
    if (partyMemberBase->inline_ov023_021e3fc0_2() <= 0) {
        short conditionWidth = GetTextWidth_020420e8(equipMenu->pConditionNames_640_[partyMemberBase->pPartyMemberData_150_->gender_49c_0_], 0);
        short conditionX = ((0x3b - conditionWidth) >> 1) + 0x40;
        func_02045f3c(messageWindow, &equipMenu->conditionGlyphs_590_[equipMenu->memberIndex_4fc_], conditionX, 0xa1, textColorOrLevel, 10, 0, 0, 0, 0x11);
    } else {
        Struct_ov023_021e3fc0_2* metatiles = equipMenu->pMetatiles_cc_;
        metatiles->vocationIconMetatile_258_.positionX_14_ = 0x44000;
        metatiles->vocationIconMetatile_258_.positionY_18_ = 0xa2000;
        metatiles->vocationIconMetatile_258_.destinationObjIndex_22_ = 0x70;
        metatiles->vocationIconMetatile_258_.priority_26_ = 2;
        ((OBJSpriteSet*)(equipMenu->pSpriteSet_c8_))->DrawMetatile((OBJSpriteSet::Metatile*)(&metatiles->vocationIconMetatile_258_));
        if (GetPartyMemberRevocationCount_ov023_021e4250((char*)partyMemberBase)) {
            unsigned short revocationColor = 0xf0a;
            if (GetPartyMemberRevocationCount_ov023_021e4250((char*)partyMemberBase) >= 10)
                revocationColor = 0x31f;
            func_02045f3c(messageWindow, &equipMenu->revocationCountGlyphs_5f0_[equipMenu->memberIndex_4fc_], 0x50, 0xa1, revocationColor, 10, 0, 0, 0, 0x11);
        }
        func_02045f3c(messageWindow, equipMenu->levelLabelGlyphs_5e0_, 0x5c, 0xa1, textColorOrLevel, 10, 0, 0, 0, 0x11);
        short levelX = GetTextWidth_020420e8(((char*)GetGameString((eGameString)(0x3f3))), 0) + 0x5e;
        if (func_0200fb08((Struct_02000c9c_8*)gameState) == 1) levelX += 2;
        Struct_ov023_021e3fc0_3* partyMemberData = partyMemberBase->inline_ov023_021e3fc0();
        textColor = textColorOrLevel;
        textColorOrLevel = partyMemberData->levels_16c_[partyMemberData->vocation_950_];
        DrawEquipMenuTwoDigitNumber_ov005_02155258(equipMenu->unknown_0_, textColorOrLevel, levelX, 0xa1, textColor);
    }

#endif
    REG_TEXTURE_PARAM = 0;
    REG_MATRIX_POP = 1;
}
