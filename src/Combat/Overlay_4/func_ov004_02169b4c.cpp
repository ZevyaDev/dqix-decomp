#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct StringList_02072a68_2;
struct MessageWindow_020465c0;
struct MenuGrid_ov004_021549e4_3;
struct Struct_02046574_2;
#if defined(jpn)
extern "C" void* func_ov004_02168f08(void* arg0, int arg1);
extern "C" void func_020474a8(void* arg0, int arg1, char* arg2, char* arg3);
#else
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
#endif
#if defined(jpn)
extern "C" struct StringList_02072a68_2* FindMenuStringList_ov004_02168b08(void* arg0, int arg1);
#else
extern "C" struct StringList_02072a68_2* FindMenuStringList_ov004_02168b08(void* menu, int id);
#endif
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void* func_02053c6c(unsigned char* arg0);
extern "C" void* func_0205ec34(void* arg0);
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(char* grid);
extern "C" unsigned int GetMenuGridCell_ov023_021f9b6c(struct MenuGrid_ov004_021549e4_3* grid, unsigned int row, unsigned int column);
extern "C" void __clear(void* arg0, int arg1);
extern "C" void func_02042764(const char* arg0, char* arg1, int arg2);
extern "C" void* FindMenuTextLabel_ov004_02168a6c(void* menu, int id);
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" void ClearMessageParams_02046380(void* window);
extern "C" void SetMessageString_02046574(struct Struct_02046574_2* window, int index, char* text);
extern "C" void func_02046608(void* arg0, int arg1, char* arg2, char* arg3, int arg4, int arg5, unsigned char arg6);
extern "C" char* func_020d2f88(char* arg0, char* arg1);
extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0* window, int index, int number);
extern "C" int func_0206dfb0(int arg0, unsigned char* arg1, int arg2);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char* window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char* window, int index, unsigned char alignment);
#if defined(jpn)
extern "C" void* func_ov004_02168fa4(void*, int);
extern "C" void RedrawMenuWindow_ov023_021f809c(void*, void*);
#else
extern "C" int func_ov023_021f6680(void* arg0, int arg1);
#endif

struct Struct_ov004_02169b4c {
    unsigned int unknown_0_0_ : 14;
    unsigned int unknown_1_6_ : 17;
    unsigned int unknown_3_7_ : 1;
    unsigned int unknown_4_0_ : 14;
    unsigned int unknown_5_6_ : 17;
    unsigned int unknown_7_7_ : 1;
    unsigned int unknown_8_0_ : 7;
    unsigned int unknown_8_7_ : 7;
    unsigned int unknown_9_6_ : 7;
    unsigned int unknown_a_5_ : 7;
    unsigned int unknown_b_4_ : 4;
    unsigned int unknown_c_0_ : 10;
    unsigned int unknown_d_2_ : 14;
    unsigned int unknown_f_0_ : 7;
    unsigned int unknown_f_7_ : 1;
    unsigned int unknown_10_0_ : 9;
    unsigned int unknown_11_1_ : 14;
    unsigned int unknown_12_7_ : 7;
    unsigned int unknown_13_6_ : 2;
    short unknown_14_;
    unsigned char unknown_16_0_ : 1;
};

struct Struct_ov004_02169b4c_2 {
    char unknown_0_[6];
    char unknown_6_[0xe];
    struct Struct_ov004_02169b4c unknown_14_;
};

struct Struct_ov004_02169b4c_3 {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned short unknown_4_;
    unsigned char unknown_6_;
    unsigned char unknown_7_;
    unsigned int unknown_8_0_ : 24;
    unsigned int unknown_b_0_ : 8;
    unsigned int unknown_c_0_ : 14;
    unsigned int unknown_d_6_ : 14;
    unsigned int unknown_f_4_ : 4;
    char unknown_10_[0xb0 - 0x10];
};

struct Struct_ov004_02169b4c_4 {
#if defined(jpn)
    char unknown_0_[0x10];
#else
    char unknown1_0_[0x190];
#endif
    char* unknown_190_;
    struct Struct_ov004_02169b4c* unknown_194_;
    unsigned char unknown_198_;
    char unknown_199_[3];
    char* unknown_19c_;
};

struct Struct_ov004_02169b4c_5 { char unknown_0_[0x5c]; short unknown_5c_; };
struct Struct_ov004_02169b4c_6 { int unknown_0_, unknown_4_, unknown_8_; };

class Struct_ov004_02169b4c_7 {
public:
    virtual void inline_ov004_02169b4c();
    virtual void inline_ov004_02169b4c_2();
    virtual void inline_ov004_02169b4c_3();
    virtual void inline_ov004_02169b4c_4();
    virtual void inline_ov004_02169b4c_5();
    virtual void inline_ov004_02169b4c_6();
    virtual void inline_ov004_02169b4c_7();
    virtual void inline_ov004_02169b4c_8(struct Struct_ov004_02169b4c_6* arg0);
    virtual struct Struct_ov004_02169b4c_6 inline_ov004_02169b4c_9();
    char unknown_4_[8];
    unsigned char unknown_c_0_ : 3;
    unsigned char unknown_c_3_ : 1;
    char unknown_d_[0x20 - 0xd];
    char* unknown_20_;
    char unknown_24_[0x45 - 0x24];
    unsigned char unknown_45_0_ : 1;
    unsigned char unknown_45_1_ : 6;
};

extern struct Struct_ov004_02169b4c_4* gBattleRecordsMenu_ov004_02171030;
extern char gNewlineText_ov004_02170704[];

// JPN: func_ov004_02169b4c (0216a044)
// USA: func_ov004_02169b4c
extern "C" ARM int func_ov004_02169b4c(void* arg0) {
    char* var0 = gBattleRecordsMenu_ov004_02171030->unknown_190_;
    if (!var0) return 0;

#if defined(jpn)
    struct Struct_ov004_02169b4c_5* var1 = static_cast<Struct_ov004_02169b4c_5*>(func_ov004_02168f08(arg0, 0x64));
#else
    struct Struct_ov004_02169b4c_5* var1 = static_cast<Struct_ov004_02169b4c_5*>(func_ov023_021f6524(arg0, 0x64));
#endif
#if defined(jpn)
    struct StringList_02072a68_2* var2 = FindMenuStringList_ov004_02168b08(arg0, 3);
#else
    struct StringList_02072a68_2* var2 = FindMenuStringList_ov004_02168b08(arg0, 3);
#endif
    void* var3 = (void*)GetMessageWindow_020421a0();
    unsigned char* var4 = (unsigned char*)func_02053c6c((unsigned char*)GameState::GetInstance()->GetProtagonist());
    unsigned char* var5 = (unsigned char*)func_0205ec34(var4);
#if defined(jpn)
    struct StringList_02072a68_2* var6 = FindMenuStringList_ov004_02168b08(arg0, 9);
#else
    struct StringList_02072a68_2* var6 = FindMenuStringList_ov004_02168b08(arg0, 9);
#endif
#if defined(jpn)
    struct StringList_02072a68_2* var7 = FindMenuStringList_ov004_02168b08(arg0, 6);
#else
    struct StringList_02072a68_2* var7 = FindMenuStringList_ov004_02168b08(arg0, 6);
#endif
#if defined(jpn)
    struct StringList_02072a68_2* var8 = FindMenuStringList_ov004_02168b08(arg0, 7);
#else
    struct StringList_02072a68_2* var8 = FindMenuStringList_ov004_02168b08(arg0, 7);
#endif
    short var9 = var1->unknown_5c_;
    int var10 = GetMenuGridCursorIndex_ov023_021f9bc8((char*)var1);
    int var11 = var10 + var9 * 8;
    if (!GetMenuGridCell_ov023_021f9b6c((struct MenuGrid_ov004_021549e4_3*)var1, (unsigned short)var10, 0)) return 0;

    struct Struct_ov004_02169b4c_2* var12 = (struct Struct_ov004_02169b4c_2*)(var0 + 4) + var11;
#if !defined(jpn)
    char var13[0x30];
    __clear(var13, 0x30);
#endif
    char* var14;
    struct Struct_ov004_02169b4c* var15;
    if (gBattleRecordsMenu_ov004_02171030->unknown_198_) {
        var14 = (char*)(var4 + 0x3c);
        var15 = gBattleRecordsMenu_ov004_02171030->unknown_194_;
    } else {
        var15 = &var12->unknown_14_;
#if defined(jpn)
        var14 = var12->unknown_6_;
#else
        func_02042764(var12->unknown_6_, var13, 1);
        var14 = var13;
#endif
    }

    char* var16 = gBattleRecordsMenu_ov004_02171030->unknown_19c_;
    memset(var16, 0, 4);
    Struct_ov004_02169b4c_7* var17;

#if defined(jpn)
    ClearMessageParams_02046380(var3);
    char* var18 = static_cast<char*>(FindStringInList_02072a68(var2, 0x23));
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 0, var15->unknown_0_0_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 0, 4);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 0, 1);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 1, var15->unknown_8_0_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 1, 2);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 1, 1);
    func_020474a8(var3, 8, var18, var16);
    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x190));
    var17->unknown_20_ = var16;
    var16 += strlen(var16) + 1;

    ClearMessageParams_02046380(var3);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 0, var15->unknown_4_0_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 0, 4);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 0, 1);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 1, var15->unknown_8_7_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 1, 2);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 1, 1);
    func_020474a8(var3, 8, static_cast<char*>(FindStringInList_02072a68(var2, 0x23)), var16);
    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x191));
    var17->unknown_20_ = var16;
    var16 += strlen(var16) + 1;

#else
    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x190));
    var17->unknown_45_1_ = 2;
    sprintf(var16, static_cast<char*>(FindStringInList_02072a68(var2, 0x23)), var15->unknown_0_0_);
    var17->unknown_20_ = var16;
    var16 += strlen(var16) + 1;

    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x1c2));
    var17->unknown_45_1_ = 2;
    sprintf(var16, static_cast<char*>(FindStringInList_02072a68(var2, 0x23)), var15->unknown_8_0_);
    var17->unknown_20_ = var16;
    var16 += strlen(var16) + 1;

    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x191));
    var17->unknown_45_1_ = 2;
    sprintf(var16, static_cast<char*>(FindStringInList_02072a68(var2, 0x23)), var15->unknown_4_0_);
    var17->unknown_20_ = var16;
    var16 += strlen(var16) + 1;

    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x1c3));
    var17->unknown_45_1_ = 2;
    sprintf(var16, static_cast<char*>(FindStringInList_02072a68(var2, 0x23)), var15->unknown_8_7_);
    var17->unknown_20_ = var16;
    var16 += strlen(var16) + 1;

#endif
    ClearMessageParams_02046380(var3);
    char* var19;
    if (var15->unknown_14_ >= 700) {
        var19 = static_cast<char*>(FindStringInList_02072a68(var6, (short)(var15->unknown_14_ + 20000)));
    } else if (var15->unknown_16_0_) {
        var19 = static_cast<char*>(FindStringInList_02072a68(var8, var15->unknown_14_));
    } else {
        var19 = static_cast<char*>(FindStringInList_02072a68(var7, var15->unknown_14_));
    }
    SetMessageString_02046574((struct Struct_02046574_2*)var3, 0, var19);
    SetMessageString_02046574((struct Struct_02046574_2*)var3, 1, var14);
#if defined(jpn)
    func_020474a8(var3, 0xa, static_cast<char*>(FindStringInList_02072a68(var2, 0x22)), var16);
#else
    func_02046608(var3, 0xa, static_cast<char*>(FindStringInList_02072a68(var2, 0x22)), var16, 0xf0, 1, 0);
#endif

    var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x192));
    var17->unknown_20_ = var16;
#if !defined(jpn)
    struct Struct_ov004_02169b4c_6 var20 = var17->inline_ov004_02169b4c_9();
    var20.unknown_4_ = 0x7000;
    if (func_020d2f88(var16, gNewlineText_ov004_02170704)) var20.unknown_4_ = 0x2000;
    var17->inline_ov004_02169b4c_8(&var20);
#endif
    var16 += strlen(var16) + 1;

    ClearMessageParams_02046380(var3);
    unsigned char var21 = 0;
    unsigned char var22 = 0;
    struct Struct_ov004_02169b4c_3 var23;
    GetBattleRecords_020ac4c0(&var23);
    var22 |= 1;
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), var21++, var15->unknown_5_6_);
    if (func_0206dfb0((int)var5, var5 + 0x8c, 0x1198)) {
        var22 |= 2;
        SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), var21++, var15->unknown_1_6_);
    }
    var22 |= 4;
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), var21++, var15->unknown_c_0_);
    if (var23.unknown_b_0_) {
        var22 |= 8;
        SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), var21++, var15->unknown_10_0_);
    }
    if (var23.unknown_d_6_) {
        var22 |= 0x10;
        SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), var21++, var15->unknown_d_2_);
    }
    if (func_0206dfb0((int)var5, var5 + 0x8c, 0x1199)) {
        var22 |= 0x20;
        SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), var21++, var15->unknown_11_1_);
    }

    unsigned char var24 = 0;
    int var25;
    for (var25 = 0; var25 < 6; var25++) {
        if (var22 & (1 << var25)) {
            SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), var24, 5);
            SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), var24, 1);
            strcpy(var16, static_cast<char*>(FindStringInList_02072a68(var2, (short)(var25 + 0x28))));
            int var26 = var24 * 3;
            var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var26 + 0x1f4));
            if (!var17) continue;
            var17->unknown_20_ = var16;
            var16 += strlen(var16) + 1;
#if defined(jpn)
            func_020474a8(var3, 8, static_cast<char*>(FindStringInList_02072a68(var2, (short)(var24 + 0x14))), var16);
#else
            func_02046608(var3, 8, static_cast<char*>(FindStringInList_02072a68(var2, (short)(var24 + 0x14))), var16, 0x100, 0, 0);
#endif
            var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var26 + 0x1f5));
            if (!var17) continue;
            var17->unknown_20_ = var16;
            var16 += strlen(var16) + 1;
            int var27;
            if (var25 == 5) {
                var27 = 0x30;
            } else if ((var25 == 2) | (var25 == 3)) {
                var27 = 0x2f;
            } else {
                var27 = 0x2e;
            }
            strcpy(var16, static_cast<char*>(FindStringInList_02072a68(var2, var27)));
            var17 = static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var26 + 0x1f6));
            if (!var17) continue;
            var17->unknown_20_ = var16;
            var16 += strlen(var16) + 1;
            var24++;
        }
    }
    for (int var28 = var24; var28 < 6; var28++) {
        int var29 = var28 * 3;
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var29 + 0x1f4)))->unknown_c_3_ = 1;
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var29 + 0x1f5)))->unknown_c_3_ = 1;
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var29 + 0x1f6)))->unknown_c_3_ = 1;
    }

    ClearMessageParams_02046380(var3);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 0, var15->unknown_9_6_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 0, 3);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 0, 1);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 1, var15->unknown_f_0_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 1, 3);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 1, 1);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 2, var15->unknown_a_5_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 2, 3);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 2, 1);
    SetMessageNumber_020465c0(static_cast<MessageWindow_020465c0*>(var3), 3, var15->unknown_12_7_);
    SetMessageNumberWidth_020465f0(static_cast<unsigned char*>(var3), 3, 3);
    SetMessageNumberAlignment_020465d8(static_cast<unsigned char*>(var3), 3, 1);

    int var30 = (var22 & 2) ? 4 : 3;
    for (int var31 = 0; var31 < var30; var31++) {
#if defined(jpn)
        func_020474a8(var3, 8, static_cast<char*>(FindStringInList_02072a68(var2, (short)(var31 + 0x1e))), var16);
#else
        func_02046608(var3, 8, static_cast<char*>(FindStringInList_02072a68(var2, (short)(var31 + 0x1e))), var16, 0x100, 0, 0);
#endif
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, var31 * 2 + 6 + 0x200)))->unknown_20_ = var16;
        var16 += strlen(var16) + 1;
    }
    if (var30 == 3) {
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x19c)))->unknown_c_3_ = 1;
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x20c)))->unknown_c_3_ = 1;
        (static_cast<Struct_ov004_02169b4c_7*>(FindMenuTextLabel_ov004_02168a6c(arg0, 0x20d)))->unknown_c_3_ = 1;
    }

#if defined(jpn)
    {
        void* var32 = func_ov004_02168fa4(arg0, 0x18);
        if (var32 != 0) RedrawMenuWindow_ov023_021f809c(var32, arg0);
    }
    {
        void* var33 = func_ov004_02168fa4(arg0, 0x19);
        if (var33 != 0) RedrawMenuWindow_ov023_021f809c(var33, arg0);
    }
    {
        void* var34 = func_ov004_02168fa4(arg0, 0x1c);
        if (var34 != 0) RedrawMenuWindow_ov023_021f809c(var34, arg0);
    }
    {
        void* var35 = func_ov004_02168fa4(arg0, 0x1a);
        if (var35 != 0) RedrawMenuWindow_ov023_021f809c(var35, arg0);
    }
    {
        void* var36 = func_ov004_02168fa4(arg0, 0x1d);
        if (var36 != 0) RedrawMenuWindow_ov023_021f809c(var36, arg0);
    }
    {
        void* var37 = func_ov004_02168fa4(arg0, 0x1b);
        if (var37 != 0) RedrawMenuWindow_ov023_021f809c(var37, arg0);
    }
#else
    func_ov023_021f6680(arg0, 0x18);
    func_ov023_021f6680(arg0, 0x19);
    func_ov023_021f6680(arg0, 0x1c);
    func_ov023_021f6680(arg0, 0x1a);
    func_ov023_021f6680(arg0, 0x1d);
    func_ov023_021f6680(arg0, 0x1b);
#endif
    return 0;
}
