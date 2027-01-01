#include <globaldefs.h>

struct Struct_ov031_02222b0c_4 {
    union {
        unsigned long attributes_0_;
        struct { unsigned short unknown_0_; unsigned short unknown_2_; };
        struct {
            unsigned long unknown_0_0_ : 8;
            unsigned long unknown_1_0_ : 2;
            unsigned long unknown_1_2_ : 2;
            unsigned long unknown_1_4_ : 1;
            unsigned long unknown_1_5_ : 1;
            unsigned long unknown_1_6_ : 2;
            unsigned long unknown_2_0_ : 9;
            unsigned long unknown_3_1_ : 5;
            unsigned long unknown_3_6_ : 2;
        };
        struct {
            unsigned long unknown1_0_0_ : 28;
            unsigned long unknown_3_4_ : 1;
            unsigned long unknown_3_5_ : 1;
            unsigned long unknown1_3_6_ : 2;
        };
    };
    union {
        struct { unsigned short tileAttributes_4_; unsigned short unknown_6_; };
        unsigned long unknown1_4_;
        struct {
            unsigned long unknown_4_0_ : 10;
            unsigned long unknown_5_2_ : 2;
            unsigned long unknown_5_4_ : 4;
            unsigned long unknown_6_0_ : 16;
        };
    };
};
enum Enum_ov031_02223c08 {
    Enum_ov031_02223c08_0 = 0,
    Enum_ov031_02223c08_268435456 = 0x10000000,
    Enum_ov031_02223c08_536870912 = 0x20000000,
    Enum_ov031_02223c08_805306368 = 0x30000000,
    Enum_ov031_02223c08_256 = 0x100,
    Enum_ov031_02223c08_512 = 0x200,
    Enum_ov031_02223c08_768 = 0x300
};
static inline void inline_ov031_02223c08(Struct_ov031_02222b0c_4* arg0, Enum_ov031_02223c08 arg1, int arg2) {
    if (arg1 != Enum_ov031_02223c08_256 && arg1 != Enum_ov031_02223c08_768) {
        arg0->attributes_0_ = (arg0->attributes_0_ & 0xc1fffcff) | arg1;
    } else {
        arg0->attributes_0_ = (arg0->attributes_0_ & 0xc1fffcff) | arg1 | (arg2 << 25);
    }
}
static inline void inline_ov031_02223c08_2(Struct_ov031_02222b0c_4* arg0, int arg1) {
    arg0->tileAttributes_4_ = (unsigned short)((arg0->tileAttributes_4_ & ~0xc00) | (arg1 << 10));
}
struct OAMAllocation_ov031_02222ce4;
struct Struct_ov031_02222b0c_3;
struct Struct_ov031_02223c08 { unsigned short x_0_, y_2_, width_4_, height_6_; };
struct Struct_ov031_02223c08_2 {
    Struct_ov031_02222b0c_3* rowTextLayers_0_[3][4];
    Struct_ov031_02222b0c_4* keySprites_30_[47];
    Struct_ov031_02222b0c_4* specialKeySprites_ec_[4];
    OAMAllocation_ov031_02222ce4* buttonSprites_fc_[2];
    OAMAllocation_ov031_02222ce4* rowTextSprites_104_[4];
    OAMAllocation_ov031_02222ce4* pCursorSprite_114_;
    void* pTask_118_;
    unsigned char keyCode_11c_;
    unsigned char characterSet_11d_;
    signed char unknown_11e_;
    signed char unknown_11f_;
    signed char unknown_120_;
    signed char cursorKeyIndex_121_;
    unsigned char unknown_122_;
    bool isEraseKeyEnabled_123_;
    bool isCharacterEntryEnabled_124_;
    bool unknown_125_;
};
extern Struct_ov031_02223c08_2* gKeyboard_ov031_02250bfc;
extern const unsigned char gKeyboardSpecialKeySpriteIds_ov031_022489bc[4];
extern const unsigned char gCancelAndOKButtonSpriteIds_ov031_022489b4[2];
extern unsigned short* gKeyboardKeyLabelCharacterTables_ov031_0224b430[3];
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int, int);
extern "C" Struct_ov031_02222b0c_4* CreateSpriteOAMEntry_ov031_0223be44(int, int);
extern "C" OAMAllocation_ov031_02222ce4* CreateSprite_ov031_0223be70(int, int, int);
extern "C" void SetSpriteDisplayMode_ov031_0223bab4(OAMAllocation_ov031_02222ce4*, int, int, int);
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);
extern "C" Struct_ov031_02222b0c_3* CreateSpriteTextLayer_ov031_0223c458(int, int, int, int, int*, int);
extern "C" void DrawTextInBox_ov031_0223c980(Struct_ov031_02222b0c_3*, int, int, int, int, int, unsigned long, const unsigned short*);
extern "C" OAMAllocation_ov031_02222ce4* AllocateOAMRange_ov031_0223b8c4(int, int, int);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" void SetKeyboardRowY_ov031_02224ca4(int, int, int);
extern "C" void func_ov031_02223ff8(void*);

// USA: CreateKeyboard_ov031_02223c08
extern "C" ARM void CreateKeyboard_ov031_02223c08() {
    Struct_ov031_02223c08 characterBox = {};
    int rowTextSpriteCount;
    int characterIndex;
    int i, j, k;
    unsigned short characterText[2];
    characterBox.width_4_ = 17;
    characterBox.height_6_ = 18;
    gKeyboard_ov031_02250bfc = (Struct_ov031_02223c08_2*)AllocateZeroedMemory_ov031_0223cf4c(sizeof(Struct_ov031_02223c08_2), 4);
    gKeyboard_ov031_02250bfc->keyCode_11c_ = 0xff;
    gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ = 0;
    gKeyboard_ov031_02250bfc->isEraseKeyEnabled_123_ = 1;
    gKeyboard_ov031_02250bfc->isCharacterEntryEnabled_124_ = 1;
    for (i = 0; i < 47; ++i) {
        gKeyboard_ov031_02250bfc->keySprites_30_[i] = CreateSpriteOAMEntry_ov031_0223be44(0, 0x34);
        inline_ov031_02223c08(gKeyboard_ov031_02250bfc->keySprites_30_[i], Enum_ov031_02223c08_512, 0);
        inline_ov031_02223c08_2(gKeyboard_ov031_02250bfc->keySprites_30_[i], 3);
    }
    for (i = 0; i < 4; ++i) {
        gKeyboard_ov031_02250bfc->specialKeySprites_ec_[i] = CreateSpriteOAMEntry_ov031_0223be44(0, gKeyboardSpecialKeySpriteIds_ov031_022489bc[i]);
        inline_ov031_02223c08(gKeyboard_ov031_02250bfc->specialKeySprites_ec_[i], Enum_ov031_02223c08_512, 0);
        inline_ov031_02223c08_2(gKeyboard_ov031_02250bfc->specialKeySprites_ec_[i], 3);
    }
    for (i = 0; i < 2; ++i) {
        gKeyboard_ov031_02250bfc->buttonSprites_fc_[i] = CreateSprite_ov031_0223be70(0, gCancelAndOKButtonSpriteIds_ov031_022489b4[i], 1);
        SetSpriteDisplayMode_ov031_0223bab4(gKeyboard_ov031_02250bfc->buttonSprites_fc_[i], -1, 0x200, 0);
        SetSpritePriority_ov031_0223bcc8(gKeyboard_ov031_02250bfc->buttonSprites_fc_[i], -1, 3);
    }
    characterText[1] = 0;
    for (i = 0; i < 3; ++i) {
        for (j = 0; j < 4; ++j) {
            gKeyboard_ov031_02250bfc->rowTextLayers_0_[i][j] = CreateSpriteTextLayer_ov031_0223c458(0, 28, 2, 0, &rowTextSpriteCount, 0);
            characterIndex = j * 12;
            characterBox.x_0_ = 0;
            for (k = 0; k < 12;) {
                characterText[0] = gKeyboardKeyLabelCharacterTables_ov031_0224b430[i][characterIndex];
                DrawTextInBox_ov031_0223c980(gKeyboard_ov031_02250bfc->rowTextLayers_0_[i][j], characterBox.x_0_,
                    characterBox.y_2_, characterBox.width_4_, characterBox.height_6_, 2, 0x480, characterText);
                ++k;
                characterBox.x_0_ += 18;
                ++characterIndex;
            }
            if (i == 0)
                gKeyboard_ov031_02250bfc->rowTextSprites_104_[j] = AllocateOAMRange_ov031_0223b8c4(0, rowTextSpriteCount, 1);
        }
    }
    gKeyboard_ov031_02250bfc->pCursorSprite_114_ = CreateSprite_ov031_0223be70(0, 0x40, 1);
    SetSpriteDisplayMode_ov031_0223bab4(gKeyboard_ov031_02250bfc->pCursorSprite_114_, -1, 0x200, 0);
    SetSpritePriority_ov031_0223bcc8(gKeyboard_ov031_02250bfc->pCursorSprite_114_, -1, 2);
    gKeyboard_ov031_02250bfc->pTask_118_ = AddTask_ov031_0223e218(0, (void*)func_ov031_02223ff8, 0, 0x78);
    SetKeyboardRowY_ov031_02224ca4(gKeyboard_ov031_02250bfc->characterSet_11d_, 0, 0xc0);
}
