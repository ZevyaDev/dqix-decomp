#include <globaldefs.h>
#include "Resource/Script.h"
#include "Resource/GameStrings.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
struct Struct_02099004 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
    unsigned int speechStyle_2_5_ : 4;
    unsigned int unknown_3_1_ : 6;
    unsigned int isAgeShown_3_7_ : 1;
    unsigned int unknown_4_;
    char messageText_8_[3][0x26];
};
struct Struct_021098e8 { unsigned char textFlags_0_; unsigned char unknown_1_[3]; Struct_02099004* unknown_8_; char* unknown_4_; };
extern Struct_021098e8 gProfileTextScriptContext_021098e8;
extern const char gPageTag_jpn_020f1670[];
extern const char data_020f1677[];
extern const char data_020f1683[];
extern const char data_020f1686[];
extern "C" void* GetMessageWindow_020421a0();
extern "C" void func_020474a8(void*, int, const char*, char*);

// JPN: func_0209abd0
extern "C" ARM int RunWriteProfileTextCommand_02099004(Script::Parameter* params, int numParams) {
    char var21[2];
    char var22[2];
    char var4[6];
    char var6[0xe];
    int var23;
    int var24;

    (params++)->ToInt();
    if (gProfileTextScriptContext_021098e8.unknown_8_->speechStyle_2_5_ != (params++)->ToInt()) return 0;
    void* var0 = GetMessageWindow_020421a0();
    (params++)->ToInt();
    const char* var1 = (params++)->ToString();
    if (!gProfileTextScriptContext_021098e8.unknown_8_->isAgeShown_3_7_) {
        var1 = (params++)->ToString();
    } else params++;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 0x10) var1 += 9;
    func_020474a8(var0, 12, var1, gProfileTextScriptContext_021098e8.unknown_4_);
    char* var2 = gProfileTextScriptContext_021098e8.unknown_4_;
    char* var3 = var2 + strlen(var2);
    memcpy(var4, gPageTag_jpn_020f1670, sizeof(var4));
    func_020474a8(var0, 12, data_020f1677, var6);
    memcpy(var21, data_020f1683, sizeof(var21));
    memcpy(var22, data_020f1686, sizeof(var22));
    if ((gProfileTextScriptContext_021098e8.textFlags_0_ & 0x20) && !(gProfileTextScriptContext_021098e8.unknown_8_->messageText_8_[0][0] == '\x81' && gProfileTextScriptContext_021098e8.unknown_8_->messageText_8_[0][1] == 'E')) {
        memcpy(var3, var4, sizeof(var4));
        var3 += sizeof(var4);
        int var12 = strlen(var6);
        memcpy(var3, var6, var12);
        var3 += var12;

        memcpy(var3, gProfileTextScriptContext_021098e8.unknown_8_->messageText_8_[0], 0x26);
        for (var23 = 0; var23 < 0x13; var23++) {
            if (var3[var23 * 2] == '\x81' && (var3 + var23 * 2)[1] == 'E') {
                memset(var3 = var3 + var23 * 2, 0, (0x13 - var23) * 2);
                goto label0;
            }
        }
        memcpy(var3 + 0x26, var21, sizeof(var21));
        memcpy(var3 + 0x28, var22, sizeof(var22));
        var3 += 0x2a;

        memcpy(var3, gProfileTextScriptContext_021098e8.unknown_8_->messageText_8_[1], 0x26);
        for (var24 = 0; var24 < 0x13; var24++) {
            if (var3[var24 * 2] == '\x81' && (var3 + var24 * 2)[1] == 'E') {
                memset(var3 = var3 + var24 * 2, 0, (0x13 - var24) * 2);
                goto label0;
            }
        }
        memcpy(var3 + 0x26, var21, sizeof(var21));
        memcpy(var3 + 0x28, var22, sizeof(var22));
        var3 += 0x2a;

        memcpy(var3, gProfileTextScriptContext_021098e8.unknown_8_->messageText_8_[2], 0x26);
        for (var23 = 0; var23 < 0x13; var23++) {
            if (var3[var23 * 2] == '\x81' && (var3 + var23 * 2)[1] == 'E') {
                memset(var3 = var3 + var23 * 2, 0, (0x13 - var23) * 2);
                goto label0;
            }
        }
        memcpy(var3 + 0x26, var21, sizeof(var21));
        var3 += 0x28;
    }
label0:
    const char* newYearLine = params[0].ToString();
    const char* valentineLine = params[1].ToString();
    const char* christmasLine = params[2].ToString();
    const char* birthdayLine = params[3].ToString();
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 2) {
        memcpy(var3, var4, sizeof(var4));
        var3 += sizeof(var4);
        func_020474a8(var0, 12, newYearLine, var3);
        var3 += strlen(var3);
    } else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 4) {
        memcpy(var3, var4, sizeof(var4));
        var3 += sizeof(var4);
        func_020474a8(var0, 12, valentineLine, var3);
        var3 += strlen(var3);
    } else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 8) {
        memcpy(var3, var4, sizeof(var4));
        var3 += sizeof(var4);
        func_020474a8(var0, 12, christmasLine, var3);
        var3 += strlen(var3);
    }
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 1) {
        memcpy(var3, var4, sizeof(var4));
        var3 += sizeof(var4);
        func_020474a8(var0, 12, birthdayLine, var3);
        var3 += strlen(var3);
    }
    return 1;
}
#else
struct Struct_02099004 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
    unsigned int speechStyle_2_5_ : 4;
    unsigned int unknown_3_1_ : 6;
    unsigned int isAgeShown_3_7_ : 1;
    signed int unknown_4_0_ : 9;
    unsigned int unknown_5_1_ : 23;
    char messageText_8_[1];
};
struct Struct_021098e8 { unsigned char textFlags_0_; unsigned char unknown_1_[3]; char* unknown_4_; Struct_02099004* unknown_8_; };
extern Struct_021098e8 gProfileTextScriptContext_021098e8;
extern unsigned char gNewlineText_020e8dac[2];
struct Struct_020e8dae { char characters_0_[7]; };
extern const Struct_020e8dae gPageTag_020e8dae;
extern "C" int GetMessageWindow_020421a0();
extern "C" int func_020d2ff0(const char*);
extern "C" void func_02098f70(int*, void*, int, int);
extern "C" void func_02046608(int, int, const char*, char*, int, int, unsigned char);
extern "C" void __clear(void*, int);
extern "C" int func_02042764(const char*, char*, int);

// USA: RunWriteProfileTextCommand_02099004
extern "C" ARM int RunWriteProfileTextCommand_02099004(Script::Parameter* params, int numParams) {
    (params++)->ToInt();
    if (gProfileTextScriptContext_021098e8.unknown_8_->speechStyle_2_5_ != (params++)->ToInt()) return 0;
    int var0 = GetMessageWindow_020421a0();
    (params++)->ToInt();
    const char* var1 = (params++)->ToString();
    if (!gProfileTextScriptContext_021098e8.unknown_8_->isAgeShown_3_7_) {
        var1 = (params++)->ToString();
    } else params++;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 0x10) var1 += 17;
    func_02046608(var0, 12, var1, gProfileTextScriptContext_021098e8.unknown_4_, 0xe3, 0, 1);
    char* var2 = gProfileTextScriptContext_021098e8.unknown_4_;
    char* var3 = var2 + strlen(var2);
    Struct_020e8dae var4 = gPageTag_020e8dae;
    int var5 = func_020d2ff0(var4.characters_0_);
    char var6[0x20];
    char var7[0x400];
    char var8[0x20];
    const char* var9 = ((char*)GetGameString((eGameString)(0x3ea)));
    func_02046608(var0, 12, var9, var6, 0xe3, 0, 1);
    char var10[2];
    var10[0] = gNewlineText_020e8dac[0];
    var10[1] = gNewlineText_020e8dac[1];
    const char* var11;
    if ((gProfileTextScriptContext_021098e8.textFlags_0_ & 0x20) && (var11 = gProfileTextScriptContext_021098e8.unknown_8_->messageText_8_)[0]) {
        memcpy(var3, var4.characters_0_, var5);
        var3 += var5;
        int var12 = strlen(var6);
        memcpy(var3, var6, var12);
        var3 += var12;
        int var13 = func_020d2ff0(var11);
        int var14 = 0;
        do {
            int rowLength = var13 - var14;
            if (rowLength > 19) rowLength = 19;
            __clear(var8, sizeof(var8));
            memcpy(var8, var11 + var14, rowLength);
            __clear(var7, sizeof(var7));
            func_02042764(var8, var7, 1);
            var3 += sprintf(var3, var7);
            var14 += 19;
            if (var14 >= var13) break;
            var3 += sprintf(var3, var10);
        } while (1);
    }
    const char* newYearLine = params[0].ToString();
    const char* valentineLine = params[1].ToString();
    const char* christmasLine = params[2].ToString();
    const char* birthdayLine = params[3].ToString();
    const char* chosenLine = 0;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 2) chosenLine = newYearLine;
    else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 4) chosenLine = valentineLine;
    else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 8) chosenLine = christmasLine;
    if (chosenLine) func_02098f70((int*)&var3, (void*)chosenLine, (int)var4.characters_0_, var5);
    chosenLine = 0;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 1) chosenLine = birthdayLine;
    if (chosenLine) func_02098f70((int*)&var3, (void*)chosenLine, (int)var4.characters_0_, var5);
    return 1;
}
#endif
