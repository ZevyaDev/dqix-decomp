#include <globaldefs.h>

struct Struct_020b0a1c_2 { unsigned int unknown_0_; unsigned short unknown_4_; unsigned short unknown_6_; };
struct Struct_ov031_022489c4 { unsigned short unknown_0_, unknown_2_; };
struct Struct_ov031_022493b8 { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };
struct Struct_ov031_02248c98 { unsigned char unknown_0_[5]; };

struct OAMAllocation_ov031_02222ce4;
struct Struct_ov031_02226d48;
struct OAMAllocation_ov031_02222f44_2;
struct OAMAllocation_ov031_022269d8 { int unknown_0_, unknown_4_; Struct_020b0a1c_2* pOAMEntries_8_; };
struct Struct_ov031_022266b0;

struct NumericKeypad_ov031_022258b4 {
    void* rowTextLayers_0_[4];
    Struct_020b0a1c_2* keySprites_10_[10];
    Struct_020b0a1c_2* specialKeySprites_38_[2];
    void* buttonSprites_40_[2];
    void* rowTextSprites_48_[4];
    void* pCursorSprite_58_;
    void* pTask_5c_;
    char keyCode_60_;
    signed char unknown_61_;
    signed char highlightedKeyIndex_62_;
    signed char cursorKeyIndex_63_;
    signed char previousCursorKeyIndex_64_;
    unsigned char unknown_65_;
    unsigned char isEraseKeyEnabled_66_;
    unsigned char isDigitEntryEnabled_67_;
    unsigned char isNextKeyEnabled_68_;
    unsigned char unknown_69_;
};
struct Struct_ov031_022258b4_2 {
    unsigned short unknown_0_, y_2_, width_4_, height_6_;
};

NumericKeypad_ov031_022258b4* gNumericKeypad_ov031_02250c00;

extern const unsigned char gCancelAndOKButtonPaletteNumbers_ov031_02248c70[2];
extern const unsigned char gNumericKeypadSpecialKeySpriteIds_ov031_02248c74[2];
extern const unsigned char gCancelAndOKButtonSpriteIds_ov031_02248c78[2];
extern const unsigned char gNumericKeypadKeyPaletteNumbers_ov031_02248c7c[2];
extern const unsigned char data_ov031_02248c80[3];
extern const unsigned char data_ov031_02248c84[3];
extern const Struct_ov031_022489c4 data_ov031_02248c88 = {28, 20};
extern const Struct_ov031_022489c4 data_ov031_02248c8c = {12, 4};
extern const Struct_ov031_022489c4 gNumericKeypadButtonSize_ov031_02248c94 = {120, 18};
extern const Struct_ov031_022489c4 data_ov031_02248c90 = {28, 20};
extern const Struct_ov031_02248c98 data_ov031_02248c9d = {{3, 3, 3, 1, 0}};
extern const Struct_ov031_02248c98 data_ov031_02248c98 = {{0, 0, 0, 0, 2}};
extern const Struct_ov031_02248c98 data_ov031_02248ca2 = {{0, 0, 0, 2, 0}};
extern const Struct_ov031_022489c4 gNumericKeypadSpecialKeyPositions_ov031_02248cb0[2];
extern const Struct_ov031_022489c4 data_ov031_02248cb8[2];
extern const unsigned short gNumericKeypadKeyLabelCharacters_ov031_02248cc0[13];
extern const Struct_ov031_022489c4 gNumericKeypadDigitKeyPositions_ov031_02248cda[10];
extern const Struct_ov031_022489c4 gNumericKeypadCursorPositions_ov031_02248d02[14];
extern const signed char gNumericKeypadNextKeys_ov031_02248d3a[56];
extern const unsigned char gNumericKeypadDigitCharacters_ov031_02248d74[11];

extern Struct_ov031_022493b8 gFullScreenTouchRect_ov031_022493b8;

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int, int);
extern "C" Struct_020b0a1c_2* CreateSpriteOAMEntry_ov031_0223be44(int, int);
extern "C" OAMAllocation_ov031_02222ce4* CreateSprite_ov031_0223be70(int, int, int);
extern "C" void SetSpriteDisplayMode_ov031_0223bab4(void*, int, int, int);
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);
extern "C" void* CreateSpriteTextLayer_ov031_0223c458(int, int, int, int, int*, int);
extern "C" void DrawTextInBox_ov031_0223c980(void*, int, int, int, int, int, unsigned long, const unsigned short*);
extern "C" OAMAllocation_ov031_02222ce4* func_ov031_0223b8c4(int, int, int);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" void FreeSprite_ov031_0223ba20(void*);
extern "C" void SetTaskCallback_ov031_0223e2b8(void* task, int callback);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, void*);
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2*, int, unsigned int*, unsigned int*);
extern "C" void MakeTouchRect_ov031_0223cb34(const Struct_ov031_022489c4*, const Struct_ov031_022489c4*, Struct_ov031_022493b8*);
extern "C" int IsTouchPressInRect_ov031_0223d49c(Struct_ov031_022493b8* rect);
extern "C" int IsTouchReleaseInRect_ov031_0223d5ac(Struct_ov031_022493b8*);
extern "C" int IsTouchHeldInRect_ov031_0223d414(Struct_ov031_022493b8*);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int);
extern "C" ARM int AreKeysPressed_ov031_0223d354(int keys);
extern "C" ARM int AreKeysReleased_ov031_0223d3d4(int keys);
extern "C" void PlaceSpriteTextLayer_ov031_0223ca54(Struct_ov031_022266b0* textLayer, int x, int y, void* sprite, int priority);
extern "C" void SetSpritePosition_ov031_0223bbd8(void* sprite, int entryIndex, int x, int y);
extern "C" void SetSpriteModeAndPalette_ov031_0223bb58(void* sprite, int entryIndex, int objMode, int paletteNumber);
extern "C" Struct_020b0a1c_2* GetSpriteOAMEntry_ov031_0223baa0(OAMAllocation_ov031_022269d8* sprite, int entryIndex);
extern "C" int CopySpriteOAMEntries_ov031_0223bdb0(int isSubScreen, int spriteId, int oamEntries);
extern "C" void FreeSpriteTextLayer_ov031_0223c534(Struct_ov031_02226d48*);
extern "C" void FreeOAMEntry_ov031_0223da58(void*);
extern "C" void FreeAndClearPointer_ov031_0223cf70(void*);

extern "C" void func_ov031_02225c90(void* arg0);
extern "C" void func_ov031_02225d14(void* arg0);
extern "C" void func_ov031_02225d98(void* arg0);
extern "C" void func_ov031_02225e1c(void* arg0);
extern "C" void func_ov031_02225ea0(void* arg0);
extern "C" void func_ov031_02225f14(void);
extern "C" void func_ov031_02225f2c(void);
extern "C" void func_ov031_02226108(void);
extern "C" void func_ov031_022262d8(void);
extern "C" void func_ov031_022264c8(int);
extern "C" void func_ov031_02226514(void);
extern "C" void SetNumericKeypadRowY_ov031_022266b0(int row, int y);
extern "C" void func_ov031_02226910(int arg0, int arg1);
extern "C" void ShowNumericKeypadCursor_ov031_022269d8(void);
extern "C" void func_ov031_02226a64(int arg0);
extern "C" void func_ov031_02226b10(void* arg0);
extern "C" void func_ov031_02226b88(void* arg0);
extern "C" void func_ov031_02226bf8(void* arg0);
extern "C" void func_ov031_02226c68(void* arg0);
extern "C" void func_ov031_02226cd8(void* arg0);
extern "C" void func_ov031_02226d48(void* arg0);

static inline void inline_ov031_02223ff8(Struct_020b0a1c_2* arg0, unsigned int* arg1, unsigned int* arg2) {
    *arg1 = (arg0->unknown_0_ & 0x1ff0000) >> 16;
    *arg2 = arg0->unknown_0_ & 0xff;
}

#define GX_OAM_ATTR01_Y_SHIFT 0
#define GX_OAM_ATTR01_Y_MASK 0x000000ff
#define GX_OAM_ATTR01_RSENABLE_MASK 0x00000300
#define GX_OAM_ATTR01_X_SHIFT 16
#define GX_OAM_ATTR01_X_MASK 0x01ff0000
#define GX_OAM_ATTR01_RS_SHIFT 25
#define GX_OAM_ATTR01_RS_MASK 0x3e000000

typedef enum {
    Enum_020b0a1c_0 = 0,
    Enum_020b0a1c_268435456 = 0x10000000,
    Enum_020b0a1c_536870912 = 0x20000000,
    Enum_020b0a1c_805306368 = 0x30000000,
    Enum_020b0a1c_256 = 0x100,
    Enum_020b0a1c_512 = 0x200,
    Enum_020b0a1c_768 = 0x300
} Enum_020b0a1c;

static inline void inline_020b0a1c(Struct_020b0a1c_2* arg0, Enum_020b0a1c arg1, int arg2) {
    if (Enum_020b0a1c_256 != arg1 && Enum_020b0a1c_768 != arg1) {
        arg0->unknown_0_ = ((arg0->unknown_0_ & ~(GX_OAM_ATTR01_RSENABLE_MASK | GX_OAM_ATTR01_RS_MASK)) | arg1);
    } else {
        arg0->unknown_0_ = ((arg0->unknown_0_ & ~(GX_OAM_ATTR01_RSENABLE_MASK | GX_OAM_ATTR01_RS_MASK)) | arg1 | (arg2 << GX_OAM_ATTR01_RS_SHIFT));
    }
}

static inline void inline_ov031_022266b0(Struct_020b0a1c_2* arg0, int arg1, int arg2) {
    arg0->unknown_0_ = ((arg0->unknown_0_ & ~(GX_OAM_ATTR01_Y_MASK | GX_OAM_ATTR01_X_MASK)) | arg2 |
                   ((arg1 & (GX_OAM_ATTR01_X_MASK >> GX_OAM_ATTR01_X_SHIFT)) << GX_OAM_ATTR01_X_SHIFT));
}

// USA: func_ov031_022258b4
extern "C" ARM void func_ov031_022258b4() {
    Struct_ov031_022258b4_2 var0 = {0, 1, 0, 0};
    int var1;
    int var2;
    int var3, var4;
    unsigned short var5[2];
    var0.width_4_ = 28;
    var0.height_6_ = 20;
    gNumericKeypad_ov031_02250c00 = (NumericKeypad_ov031_022258b4*)AllocateZeroedMemory_ov031_0223cf4c(sizeof(NumericKeypad_ov031_022258b4), 4);
    gNumericKeypad_ov031_02250c00->keyCode_60_ = 0x1f;
    gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_ = 0;
    gNumericKeypad_ov031_02250c00->isEraseKeyEnabled_66_ = 1;
    gNumericKeypad_ov031_02250c00->isDigitEntryEnabled_67_ = 1;
    gNumericKeypad_ov031_02250c00->isNextKeyEnabled_68_ = 1;
    for (var3 = 0; var3 < 10; ++var3) {
        gNumericKeypad_ov031_02250c00->keySprites_10_[var3] = CreateSpriteOAMEntry_ov031_0223be44(0, 0x36);
        gNumericKeypad_ov031_02250c00->keySprites_10_[var3]->unknown_0_ = (gNumericKeypad_ov031_02250c00->keySprites_10_[var3]->unknown_0_ & 0xc1fffcff) | 0x200;
        gNumericKeypad_ov031_02250c00->keySprites_10_[var3]->unknown_4_ = (gNumericKeypad_ov031_02250c00->keySprites_10_[var3]->unknown_4_ & ~0xc00) | 0xc00;
    }
    for (var3 = 0; var3 < 2; ++var3) {
        gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var3] = CreateSpriteOAMEntry_ov031_0223be44(0, gNumericKeypadSpecialKeySpriteIds_ov031_02248c74[var3]);
        gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var3]->unknown_0_ = (gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var3]->unknown_0_ & 0xc1fffcff) | 0x200;
        gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var3]->unknown_4_ = (gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var3]->unknown_4_ & ~0xc00) | 0xc00;
    }
    for (var3 = 0; var3 < 2; ++var3) {
        gNumericKeypad_ov031_02250c00->buttonSprites_40_[var3] = CreateSprite_ov031_0223be70(0, gCancelAndOKButtonSpriteIds_ov031_02248c78[var3], 1);
        SetSpriteDisplayMode_ov031_0223bab4(gNumericKeypad_ov031_02250c00->buttonSprites_40_[var3], -1, 0x200, 0);
        SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gNumericKeypad_ov031_02250c00->buttonSprites_40_[var3], -1, 3);
    }
    var5[1] = 0;
    for (var3 = 0; var3 < 4; ++var3) {
        gNumericKeypad_ov031_02250c00->rowTextLayers_0_[var3] = CreateSpriteTextLayer_ov031_0223c458(0, 12, 4, 0, &var1, 0);
        var2 = var3 * 3;
        var0.unknown_0_ = 0;
        for (var4 = 0; var4 < 3; ++var4) {
            var5[0] = gNumericKeypadKeyLabelCharacters_ov031_02248cc0[var2];
            DrawTextInBox_ov031_0223c980(gNumericKeypad_ov031_02250c00->rowTextLayers_0_[var3], var0.unknown_0_,
                var0.y_2_, var0.width_4_, var0.height_6_, 2, 0x480, var5);
            var0.unknown_0_ += 32;
            ++var2;
        }
        gNumericKeypad_ov031_02250c00->rowTextSprites_48_[var3] = func_ov031_0223b8c4(0, var1, 0);
    }
    gNumericKeypad_ov031_02250c00->pCursorSprite_58_ = CreateSprite_ov031_0223be70(0, 0x44, 1);
    SetSpriteDisplayMode_ov031_0223bab4(gNumericKeypad_ov031_02250c00->pCursorSprite_58_, -1, 0x200, 0);
    SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gNumericKeypad_ov031_02250c00->pCursorSprite_58_, -1, 2);
    gNumericKeypad_ov031_02250c00->pTask_5c_ = AddTask_ov031_0223e218(0, (void*)func_ov031_02225c90, 0, 0x78);
    SetNumericKeypadRowY_ov031_022266b0(0, 0xc0);
}

extern const Struct_ov031_022489c4 gNumericKeypadSpecialKeyPositions_ov031_02248cb0[2] = {{0x72, 0x91}, {0x92, 0x91}};
extern const Struct_ov031_022489c4 data_ov031_02248cb8[2] = {{4, 0xaa}, {0x84, 0xaa}};
extern const unsigned short gNumericKeypadKeyLabelCharacters_ov031_02248cc0[13] = {0x37, 0x38, 0x39, 0x34, 0x35, 0x36, 0x31, 0x32, 0x33, 0x30, 0x20, 0x20, 0};
extern const Struct_ov031_022489c4 gNumericKeypadDigitKeyPositions_ov031_02248cda[10] = {
    {0x52, 0x4c}, {0x72, 0x4c}, {0x92, 0x4c},
    {0x52, 0x63}, {0x72, 0x63}, {0x92, 0x63},
    {0x52, 0x7a}, {0x72, 0x7a}, {0x92, 0x7a},
    {0x52, 0x91},
};
extern const Struct_ov031_022489c4 gNumericKeypadCursorPositions_ov031_02248d02[14] = {
    {0x50, 0x4a}, {0x70, 0x4a}, {0x90, 0x4a},
    {0x50, 0x61}, {0x70, 0x61}, {0x90, 0x61},
    {0x50, 0x78}, {0x70, 0x78}, {0x90, 0x78},
    {0x50, 0x8f}, {0x70, 0x8f}, {0x90, 0x8f},
    {0x02, 0xa8}, {0x82, 0xa8},
};
extern const signed char gNumericKeypadNextKeys_ov031_02248d3a[56] = {
    2, 12, 1, 3,   0, 13, 2, 4,   1, 13, 0, 5,   5, 0, 4, 6,
    3, 1, 5, 7,    4, 2, 3, 8,    8, 3, 7, 9,    6, 4, 8, 10,
    7, 5, 6, 11,   11, 6, 10, 12, 9, 7, 11, 13,  10, 8, 9, 13,
    13, 9, 13, 0,  12, -1, 12, -2,
};

// USA: func_ov031_02225bf0
extern "C" ARM void func_ov031_02225bf0(void) {
	FreeSprite_ov031_0223ba20(gNumericKeypad_ov031_02250c00->pCursorSprite_58_);
	SetTaskCallback_ov031_0223e2b8(gNumericKeypad_ov031_02250c00->pTask_5c_, (int)func_ov031_02226b10);
}

// USA: GetNumericKeypadKeyCode_ov031_02225c24
extern "C" ARM unsigned char GetNumericKeypadKeyCode_ov031_02225c24(void) {
    return gNumericKeypad_ov031_02250c00->keyCode_60_;
}

// USA: SetNumericKeypadEraseKeyEnabled_ov031_02225c38
extern "C" ARM void SetNumericKeypadEraseKeyEnabled_ov031_02225c38(int isEnabled) {
    gNumericKeypad_ov031_02250c00->isEraseKeyEnabled_66_ = (unsigned char)isEnabled;
}

// USA: SetNumericKeypadDigitKeysEnabled_ov031_02225c4c
extern "C" ARM void SetNumericKeypadDigitKeysEnabled_ov031_02225c4c(unsigned char isEnabled) {
	gNumericKeypad_ov031_02250c00->isDigitEntryEnabled_67_ = isEnabled;
}

// USA: SetNumericKeypadNextKeyEnabled_ov031_02225c60
extern "C" ARM void SetNumericKeypadNextKeyEnabled_ov031_02225c60(unsigned char isEnabled) {
	gNumericKeypad_ov031_02250c00->isNextKeyEnabled_68_ = isEnabled;
}

// USA: func_ov031_02225c74
extern "C" ARM int func_ov031_02225c74(void) {
    return gNumericKeypad_ov031_02250c00 != NULL;
}

// USA: func_ov031_02225c90
extern "C" ARM void func_ov031_02225c90(void* arg0) {
    NumericKeypad_ov031_022258b4* var0 = gNumericKeypad_ov031_02250c00;
    int var1, var2;
    inline_ov031_02223ff8(var0->keySprites_10_[0], (unsigned int*)&var1, (unsigned int*)&var2);
    var2 -= 0xc;
    if (var2 > 0x4c) {
        SetNumericKeypadRowY_ov031_022266b0(0, var2);
        return;
    }
    SetNumericKeypadRowY_ov031_022266b0(0, 0x4c);
    SetNumericKeypadRowY_ov031_022266b0(1, 0xc0);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02225d14);
}

struct Struct_ov031_02225d14 { int unknown_0_; volatile int unknown_4_; };

// USA: func_ov031_02225d14
extern "C" ARM void func_ov031_02225d14(void* arg0) {
    NumericKeypad_ov031_022258b4* var0 = gNumericKeypad_ov031_02250c00;
    int var1 = var0->keySprites_10_[3]->unknown_0_;
    struct Struct_ov031_02225d14 var2;
    var2.unknown_4_ = (unsigned int)(var1 & 0x1ff0000) >> 0x10;
    var2.unknown_0_ = (var1 & 0xff) - 0xc;
    if (var2.unknown_0_ > 0x63) {
        SetNumericKeypadRowY_ov031_022266b0(1, var2.unknown_0_);
        return;
    }
    SetNumericKeypadRowY_ov031_022266b0(1, 0x63);
    SetNumericKeypadRowY_ov031_022266b0(2, 0xc0);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02225d98);
}

struct Struct_ov031_02225d98 { int unknown_0_; volatile int unknown_4_; };

// USA: func_ov031_02225d98
extern "C" ARM void func_ov031_02225d98(void* arg0) {
    NumericKeypad_ov031_022258b4* var0 = gNumericKeypad_ov031_02250c00;
    int var1 = var0->keySprites_10_[6]->unknown_0_;
    struct Struct_ov031_02225d98 var2;
    var2.unknown_4_ = (unsigned int)(var1 & 0x1ff0000) >> 0x10;
    var2.unknown_0_ = (var1 & 0xff) - 0xc;
    if (var2.unknown_0_ > 0x7a) {
        SetNumericKeypadRowY_ov031_022266b0(2, var2.unknown_0_);
        return;
    }
    SetNumericKeypadRowY_ov031_022266b0(2, 0x7a);
    SetNumericKeypadRowY_ov031_022266b0(3, 0xc0);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02225e1c);
}

struct Struct_ov031_02225e1c { int unknown_0_; volatile int unknown_4_; };

// USA: func_ov031_02225e1c
extern "C" ARM void func_ov031_02225e1c(void* arg0) {
    NumericKeypad_ov031_022258b4* var0 = gNumericKeypad_ov031_02250c00;
    int var1 = var0->keySprites_10_[9]->unknown_0_;
    struct Struct_ov031_02225e1c var2;
    var2.unknown_4_ = (unsigned int)(var1 & 0x1ff0000) >> 0x10;
    var2.unknown_0_ = (var1 & 0xff) - 0xc;
    if (var2.unknown_0_ > 0x91) {
        SetNumericKeypadRowY_ov031_022266b0(3, var2.unknown_0_);
        return;
    }
    SetNumericKeypadRowY_ov031_022266b0(3, 0x91);
    SetNumericKeypadRowY_ov031_022266b0(4, 0xc0);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02225ea0);
}

// USA: func_ov031_02225ea0
extern "C" ARM void func_ov031_02225ea0(void* arg0) {
    unsigned int var0, var1;
    GetSpritePosition_ov031_0223bd28((OAMAllocation_ov031_02222f44_2*)gNumericKeypad_ov031_02250c00->buttonSprites_40_[0], 0, &var0, &var1);
    int var2 = (int)var1 - 0xc;
    var1 = (unsigned int)var2;
    if (var2 > 0xaa) {
        SetNumericKeypadRowY_ov031_022266b0(4, var2);
        return;
    }
    SetNumericKeypadRowY_ov031_022266b0(4, 0xaa);
    ShowNumericKeypadCursor_ov031_022269d8();
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02225f14);
}

// USA: func_ov031_02225f14
extern "C" ARM void func_ov031_02225f14(void) {
    func_ov031_02225f2c();
    func_ov031_02226108();
    func_ov031_022262d8();
    func_ov031_02226514();
}

// USA: func_ov031_02225f2c
extern "C" ARM void func_ov031_02225f2c(void) {
    Struct_ov031_022493b8 var0;
    if (!IsTouchPressInRect_ov031_0223d49c(&gFullScreenTouchRect_ov031_022493b8)) return;
    gNumericKeypad_ov031_02250c00->unknown_61_ = -1;
    const Struct_ov031_022489c4* var1 = gNumericKeypadDigitKeyPositions_ov031_02248cda;
    int var2 = 0;
    do {
        MakeTouchRect_ov031_0223cb34(var1, &data_ov031_02248c88, &var0);
        if (IsTouchPressInRect_ov031_0223d49c(&var0)) {
            if (gNumericKeypad_ov031_02250c00->isDigitEntryEnabled_67_ == 0) {
                PlayWifiSetupSoundEffect_ov031_02236878(9);
                return;
            }
            PlayWifiSetupSoundEffect_ov031_02236878(0);
            gNumericKeypad_ov031_02250c00->unknown_61_ = (signed char)var2;
            return;
        }
        var2++;
        var1++;
    } while (var2 < 10);
    const Struct_ov031_022489c4* var3 = gNumericKeypadSpecialKeyPositions_ov031_02248cb0;
    var2 = 0;
    do {
        MakeTouchRect_ov031_0223cb34(var3, &data_ov031_02248c90, &var0);
        if (IsTouchPressInRect_ov031_0223d49c(&var0)) {
            if (var2 == 0) {
                if (gNumericKeypad_ov031_02250c00->isEraseKeyEnabled_66_ == 0) goto call9_l2;
            }
            if (var2 != 1) goto call0_l2;
            if (gNumericKeypad_ov031_02250c00->isNextKeyEnabled_68_ != 0) goto call0_l2;
        call9_l2:
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            return;
        call0_l2:
            PlayWifiSetupSoundEffect_ov031_02236878(0);
            gNumericKeypad_ov031_02250c00->unknown_61_ = (signed char)(var2 + 0xa);
            return;
        }
        var2++;
        var3++;
    } while (var2 < 2);
    const Struct_ov031_022489c4* var4 = data_ov031_02248cb8;
    int var5 = 0;
    do {
        MakeTouchRect_ov031_0223cb34(var4, &gNumericKeypadButtonSize_ov031_02248c94, &var0);
        if (IsTouchPressInRect_ov031_0223d49c(&var0)) {
            PlayWifiSetupSoundEffect_ov031_02236878(0);
            gNumericKeypad_ov031_02250c00->unknown_61_ = (signed char)(var5 + 0xc);
            return;
        }
        var5++;
        var4++;
    } while (var5 < 2);
}

// USA: func_ov031_02226108
extern "C" ARM void func_ov031_02226108() {
    gNumericKeypad_ov031_02250c00->keyCode_60_ = 0;
    if (!IsTouchReleaseInRect_ov031_0223d5ac(&gFullScreenTouchRect_ov031_022493b8)) return;
    Struct_ov031_022493b8 var0;
    int var1;
    for (var1 = 0; var1 < 10; var1++) {
        MakeTouchRect_ov031_0223cb34(&gNumericKeypadDigitKeyPositions_ov031_02248cda[var1], &data_ov031_02248c88, &var0);
        if (IsTouchReleaseInRect_ov031_0223d5ac(&var0)) {
            NumericKeypad_ov031_022258b4* var2 = gNumericKeypad_ov031_02250c00;
            if (var2->unknown_61_ != var1) return;
            var2->keyCode_60_ = gNumericKeypadDigitCharacters_ov031_02248d74[var1];
            gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_ = var1;
            ShowNumericKeypadCursor_ov031_022269d8();
            return;
        }
    }
    for (var1 = 0; var1 < 2; var1++) {
        MakeTouchRect_ov031_0223cb34(&gNumericKeypadSpecialKeyPositions_ov031_02248cb0[var1], &data_ov031_02248c90, &var0);
        if (IsTouchReleaseInRect_ov031_0223d5ac(&var0)) {
            NumericKeypad_ov031_022258b4* var3 = gNumericKeypad_ov031_02250c00;
            if (var3->unknown_61_ != var1 + 10) return;
            var3->keyCode_60_ = data_ov031_02248c84[var1];
            gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_ = var1 + 10;
            ShowNumericKeypadCursor_ov031_022269d8();
            return;
        }
    }
    for (var1 = 0; var1 < 2; var1++) {
        MakeTouchRect_ov031_0223cb34(&data_ov031_02248cb8[var1], &gNumericKeypadButtonSize_ov031_02248c94, &var0);
        if (IsTouchReleaseInRect_ov031_0223d5ac(&var0)) {
            NumericKeypad_ov031_022258b4* var4 = gNumericKeypad_ov031_02250c00;
            if (var4->unknown_61_ != var1 + 12) return;
            var4->keyCode_60_ = data_ov031_02248c80[var1];
            gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_ = var1 + 12;
            ShowNumericKeypadCursor_ov031_022269d8();
            return;
        }
    }
}

// USA: func_ov031_022262d8
extern "C" ARM void func_ov031_022262d8() {
    Struct_ov031_022493b8 var0;
    if (IsTouchHeldInRect_ov031_0223d414(&gFullScreenTouchRect_ov031_022493b8)) {
        {
            const Struct_ov031_022489c4* var1;
            int var2;
            const Struct_ov031_022489c4* var3;
            var3 = gNumericKeypadDigitKeyPositions_ov031_02248cda;
            var1 = &data_ov031_02248c88;
            var2 = 0;
            do {
                MakeTouchRect_ov031_0223cb34(var3, var1, &var0);
                if (IsTouchHeldInRect_ov031_0223d414(&var0)) {
                    if (gNumericKeypad_ov031_02250c00->unknown_61_ != var2) goto reset;
                    func_ov031_022264c8(var2);
                    goto clear;
                }
                ++var2; ++var3;
            } while (var2 < 10);
        }
        {
            const Struct_ov031_022489c4* var4;
            const Struct_ov031_022489c4* var5;
            int var6;
            var5 = gNumericKeypadSpecialKeyPositions_ov031_02248cb0;
            var4 = &data_ov031_02248c90;
            var6 = 0;
            do {
                MakeTouchRect_ov031_0223cb34(var5, var4, &var0);
                if (IsTouchHeldInRect_ov031_0223d414(&var0)) {
                    if (gNumericKeypad_ov031_02250c00->unknown_61_ != var6 + 10) goto reset;
                    func_ov031_022264c8(var6 + 10);
                    if (var6 != 0) goto clear;
                    ++gNumericKeypad_ov031_02250c00->unknown_65_;
                    if (gNumericKeypad_ov031_02250c00->unknown_65_ < 40) return;
                    if (!gNumericKeypad_ov031_02250c00->isEraseKeyEnabled_66_) {
                        PlayWifiSetupSoundEffect_ov031_02236878(9);
                        gNumericKeypad_ov031_02250c00->unknown_61_ = -1;
                        return;
                    }
                    gNumericKeypad_ov031_02250c00->keyCode_60_ = 16;
                    gNumericKeypad_ov031_02250c00->unknown_65_ -= 7;
                    return;
                }
                ++var6; ++var5;
            } while (var6 < 2);
        }
        {
            const Struct_ov031_022489c4* var7;
            const Struct_ov031_022489c4* var8;
            int var9;
            var8 = data_ov031_02248cb8;
            var7 = &gNumericKeypadButtonSize_ov031_02248c94;
            var9 = 0;
            do {
                MakeTouchRect_ov031_0223cb34(var8, var7, &var0);
                if (IsTouchHeldInRect_ov031_0223d414(&var0)) {
                    if (gNumericKeypad_ov031_02250c00->unknown_61_ != var9 + 12) goto reset;
                    func_ov031_022264c8(var9 + 12);
                    goto clear;
                }
                ++var9; ++var8;
            } while (var9 < 2);
        }
    }
reset:
    func_ov031_022264c8(-1);
clear:
    gNumericKeypad_ov031_02250c00->unknown_65_ = 0;
}

// USA: func_ov031_022264c8
extern "C" ARM void func_ov031_022264c8(int arg0) {
	if (arg0 == gNumericKeypad_ov031_02250c00->highlightedKeyIndex_62_) return;
	func_ov031_02226910(arg0, 1);
	func_ov031_02226910(gNumericKeypad_ov031_02250c00->highlightedKeyIndex_62_, 0);
	gNumericKeypad_ov031_02250c00->highlightedKeyIndex_62_ = arg0;
}

// USA: func_ov031_02226514
extern "C" ARM void func_ov031_02226514(void) {
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x20)) func_ov031_02226a64(0);
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x40)) func_ov031_02226a64(1);
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x10)) func_ov031_02226a64(2);
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x80)) func_ov031_02226a64(3);

	if (AreKeysPressed_ov031_0223d354(1)) {
		NumericKeypad_ov031_022258b4* var0 = gNumericKeypad_ov031_02250c00;
		int var1 = var0->cursorKeyIndex_63_;
		if (var1 < 10) {
			if (var0->isDigitEntryEnabled_67_ != 0) {
				var0->keyCode_60_ = gNumericKeypadDigitCharacters_ov031_02248d74[var1];
				return;
			}
			PlayWifiSetupSoundEffect_ov031_02236878(9);
			return;
		} else {
			if (var1 - 0xa < 2) {
				if (var1 - 0xa != 0 || var0->isEraseKeyEnabled_66_ != 0) {
					if (var1 - 0xa != 1 || var0->isNextKeyEnabled_68_ != 0) goto set60;
				}
				PlayWifiSetupSoundEffect_ov031_02236878(9);
				return;
			set60:
				var0->keyCode_60_ = data_ov031_02248c84[var1 - 0xa];
				return;
			}
			var0->keyCode_60_ = data_ov031_02248c80[var1 - 0xc];
		}
	}

	if (AreKeysPressedOrRepeated_ov031_0223d394(2)) {
		NumericKeypad_ov031_022258b4* var2 = gNumericKeypad_ov031_02250c00;
		if (var2->isEraseKeyEnabled_66_ == 0) {
			if (var2->unknown_69_ != 0) return;
			PlayWifiSetupSoundEffect_ov031_02236878(9);
			gNumericKeypad_ov031_02250c00->unknown_69_ = 1;
			return;
		}
		var2->keyCode_60_ = 0x10;
		return;
	}
	if (AreKeysReleased_ov031_0223d3d4(2) == 0) return;
	gNumericKeypad_ov031_02250c00->unknown_69_ = 0;
}

// USA: SetNumericKeypadRowY_ov031_022266b0
extern "C" ARM void SetNumericKeypadRowY_ov031_022266b0(int row, int y) {
    unsigned char keyCounts[5];
    unsigned char specialKeyCounts[5];
    unsigned char buttonCounts[5];
    int key;
    int i;
    int button;

    *(Struct_ov031_02248c98*)keyCounts = data_ov031_02248c9d;
    *(Struct_ov031_02248c98*)specialKeyCounts = data_ov031_02248ca2;
    *(Struct_ov031_02248c98*)buttonCounts = data_ov031_02248c98;
    key = row * 3;
    i = 0;
    if (i < keyCounts[row]) {
        unsigned char keyY = y;
        do {
            inline_020b0a1c(gNumericKeypad_ov031_02250c00->keySprites_10_[key], Enum_020b0a1c_0, 0);
            inline_ov031_022266b0(gNumericKeypad_ov031_02250c00->keySprites_10_[key], gNumericKeypadDigitKeyPositions_ov031_02248cda[key].unknown_0_, keyY);
            i++;
            key++;
        } while (i < keyCounts[row]);
    }
    if (row < 4) {
        PlaceSpriteTextLayer_ov031_0223ca54((Struct_ov031_022266b0*)gNumericKeypad_ov031_02250c00->rowTextLayers_0_[row], gNumericKeypadDigitKeyPositions_ov031_02248cda[row * 3].unknown_0_, y, gNumericKeypad_ov031_02250c00->rowTextSprites_48_[row], 2);
    }
    i = 0;
    if (i < specialKeyCounts[row]) {
        unsigned char specialKeyY = y;
        do {
            inline_020b0a1c(gNumericKeypad_ov031_02250c00->specialKeySprites_38_[i], Enum_020b0a1c_0, 0);
            inline_ov031_022266b0(gNumericKeypad_ov031_02250c00->specialKeySprites_38_[i], gNumericKeypadSpecialKeyPositions_ov031_02248cb0[i].unknown_0_, specialKeyY);
            i++;
        } while (i < specialKeyCounts[row]);
    }
    button = 0;
    if (button < buttonCounts[row]) {
        do {
            SetSpriteDisplayMode_ov031_0223bab4(gNumericKeypad_ov031_02250c00->buttonSprites_40_[button], -1, 0, 0);
            SetSpritePosition_ov031_0223bbd8(gNumericKeypad_ov031_02250c00->buttonSprites_40_[button], -1, data_ov031_02248cb8[button].unknown_0_, y);
            button++;
        } while (button < buttonCounts[row]);
    }
}

// USA: func_ov031_02226910
extern "C" ARM void func_ov031_02226910(int arg0, int arg1) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 < 10) {
        unsigned char var0 = gNumericKeypadKeyPaletteNumbers_ov031_02248c7c[arg1];
        Struct_020b0a1c_2* var1 = gNumericKeypad_ov031_02250c00->keySprites_10_[arg0];
        var1->unknown_0_ &= ~0xc00;
        var1->unknown_4_ = (var1->unknown_4_ & ~0xf000) | (var0 << 12);
        return;
    }
    int var2 = arg0 - 10;
    if (var2 < 2) {
        unsigned char var3 = gNumericKeypadKeyPaletteNumbers_ov031_02248c7c[arg1];
        Struct_020b0a1c_2* var4 = gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var2];
        var4->unknown_0_ &= ~0xc00;
        var4->unknown_4_ = (var4->unknown_4_ & ~0xf000) | (var3 << 12);
        return;
    }
    SetSpriteModeAndPalette_ov031_0223bb58(gNumericKeypad_ov031_02250c00->buttonSprites_40_[arg0 - 0xc], -1, 0, gCancelAndOKButtonPaletteNumbers_ov031_02248c70[arg1]);
}

// USA: ShowNumericKeypadCursor_ov031_022269d8
extern "C" ARM void ShowNumericKeypadCursor_ov031_022269d8(void) {
    signed char cursorKeyIndex = gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_;
    int spriteId = (cursorKeyIndex <= 0xb) ? 0x44 : 0x45;
    void* cursorSprite = gNumericKeypad_ov031_02250c00->pCursorSprite_58_;
    void* firstOAMEntry = GetSpriteOAMEntry_ov031_0223baa0((OAMAllocation_ov031_022269d8*)cursorSprite, 0);
    CopySpriteOAMEntries_ov031_0223bdb0(0, spriteId, (int)firstOAMEntry);

    SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gNumericKeypad_ov031_02250c00->pCursorSprite_58_, -1, 2);

    signed char positionIndex = gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_;
    void* movedSprite = gNumericKeypad_ov031_02250c00->pCursorSprite_58_;
    unsigned short x = *(unsigned short*)((char*)gNumericKeypadCursorPositions_ov031_02248d02 + positionIndex * 4);
    unsigned short y = *(unsigned short*)((char*)gNumericKeypadCursorPositions_ov031_02248d02 + 2 + positionIndex * 4);
    SetSpritePosition_ov031_0223bbd8(movedSprite, -1, x, y);
}

// USA: func_ov031_02226a64
extern "C" ARM void func_ov031_02226a64(int arg0) {
	signed char var0 = gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_;
	const signed char* var1 = gNumericKeypadNextKeys_ov031_02248d3a + var0 * 4;
	gNumericKeypad_ov031_02250c00->cursorKeyIndex_63_ = var1[arg0];
	NumericKeypad_ov031_022258b4* var2 = gNumericKeypad_ov031_02250c00;
	signed char var3 = var2->cursorKeyIndex_63_;
	if (var3 == 0xd) {
		if (arg0 == 1 || arg0 == 3) {
			var2->previousCursorKeyIndex_64_ = var0;
			goto end;
		}
	}
	if (var3 == -1) {
		signed char var4 = var2->previousCursorKeyIndex_64_;
		if (var4 == 1 || var4 == 0xa) var2->cursorKeyIndex_63_ = 0xa;
		else var2->cursorKeyIndex_63_ = 0xb;
		goto end;
	}
	if (var3 == -2) {
		signed char var5 = var2->previousCursorKeyIndex_64_;
		if (var5 == 1 || var5 == 0xa) var2->cursorKeyIndex_63_ = 1;
		else var2->cursorKeyIndex_63_ = 2;
	}
end:
	ShowNumericKeypadCursor_ov031_022269d8();
	PlayWifiSetupSoundEffect_ov031_02236878(8);
}

// USA: func_ov031_02226b10
extern "C" ARM void func_ov031_02226b10(void* arg0) {
	int var0, var1;
	inline_ov031_02223ff8(GetSpriteOAMEntry_ov031_0223baa0((OAMAllocation_ov031_022269d8*)gNumericKeypad_ov031_02250c00->buttonSprites_40_[0], 0), (unsigned int*)&var0, (unsigned int*)&var1);
	var1 += 0xc;
	SetNumericKeypadRowY_ov031_022266b0(4, var1);
	if (var1 < 0xc0) return;
	SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02226b88);
}

// USA: func_ov031_02226b88
extern "C" ARM void func_ov031_02226b88(void* arg0) {
    int var0, var1;
    inline_ov031_02223ff8(gNumericKeypad_ov031_02250c00->keySprites_10_[9], (unsigned int*)&var0, (unsigned int*)&var1);
    var1 += 0xc;
    SetNumericKeypadRowY_ov031_022266b0(3, var1);
    if (var1 < 0xc0) return;
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02226bf8);
}

// USA: func_ov031_02226bf8
extern "C" ARM void func_ov031_02226bf8(void* arg0) {
    int var0, var1;
    inline_ov031_02223ff8(gNumericKeypad_ov031_02250c00->keySprites_10_[6], (unsigned int*)&var0, (unsigned int*)&var1);
    var1 += 0xc;
    SetNumericKeypadRowY_ov031_022266b0(2, var1);
    if (var1 < 0xc0) return;
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02226c68);
}

// USA: func_ov031_02226c68
extern "C" ARM void func_ov031_02226c68(void* arg0) {
    int var0, var1;
    inline_ov031_02223ff8(gNumericKeypad_ov031_02250c00->keySprites_10_[3], (unsigned int*)&var0, (unsigned int*)&var1);
    var1 += 0xc;
    SetNumericKeypadRowY_ov031_022266b0(1, var1);
    if (var1 < 0xc0) return;
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02226cd8);
}

// USA: func_ov031_02226cd8
extern "C" ARM void func_ov031_02226cd8(void* arg0) {
    int var0, var1;
    inline_ov031_02223ff8(gNumericKeypad_ov031_02250c00->keySprites_10_[0], (unsigned int*)&var0, (unsigned int*)&var1);
    var1 += 0xc;
    SetNumericKeypadRowY_ov031_022266b0(0, var1);
    if (var1 < 0xc0) return;
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02226d48);
}

// USA: func_ov031_02226d48
extern "C" ARM void func_ov031_02226d48(void* arg0) {
    QueueTaskRemoval_ov031_0223e2c0(0, arg0);
    {
        int var0 = 0;
        do {
            FreeSprite_ov031_0223ba20(gNumericKeypad_ov031_02250c00->rowTextSprites_48_[var0]);
            FreeSpriteTextLayer_ov031_0223c534((Struct_ov031_02226d48*)gNumericKeypad_ov031_02250c00->rowTextLayers_0_[var0]);
        } while (++var0 < 4);
    }
    {
        int var1 = 0;
        do { FreeSprite_ov031_0223ba20(gNumericKeypad_ov031_02250c00->buttonSprites_40_[var1]); } while (++var1 < 2);
    }
    {
        int var2 = 0;
        do { FreeOAMEntry_ov031_0223da58(gNumericKeypad_ov031_02250c00->specialKeySprites_38_[var2]); } while (++var2 < 2);
    }
    {
        int var3 = 0;
        do { FreeOAMEntry_ov031_0223da58(gNumericKeypad_ov031_02250c00->keySprites_10_[var3]); } while (++var3 < 10);
    }
    FreeAndClearPointer_ov031_0223cf70(&gNumericKeypad_ov031_02250c00);
}
