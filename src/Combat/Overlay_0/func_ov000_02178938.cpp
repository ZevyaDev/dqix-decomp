#include <globaldefs.h>
#include <GameState/GameState.h>
#include "Resource/StringList.h"

struct Struct_0201099c_3;
struct Struct_ov000_02178938_3 { char* unknown_0_; char* unknown_4_; unsigned int unknown_8_; };
struct MessageWindow_020465c0 { char unknown_0_[0x20]; Struct_ov000_02178938_3* unknown_20_; };
#if defined(jpn)
struct Struct_ov000_02178938 { char unknown_0_[0xb8]; char unknown_b8_[0x20]; char unknown_d8_[0x1d94 - 0xd8]; char unknown_1d94_[8][0x38]; int unknown_1d1c_[8]; int unknown_1f74_[8]; };
#else
struct Struct_ov000_02178938 { char unknown_0_[0xb8]; char unknown_b8_[0x20]; char unknown_d8_[0x1c44]; int unknown_1d1c_[8]; int unknown_1d3c_[8]; };
#endif
struct Struct_ov000_02178938_2 { char unknown_0_[0x1d]; signed char unknown_1d_; };
extern "C" int func_ov000_02175348(void*, int);
extern "C" int func_ov000_0217542c(void*);
extern "C" MessageWindow_020465c0* GetMessageWindow_020421a0();
extern "C" void AppendFrameTag_02041c08(char*, int, int, int, int, int);
extern "C" void AppendCursorTag_02041ea4(char*, int);
extern "C" void AppendText_02042058(char*, const char*);
extern "C" void __clear(void*, int);
extern "C" void ClearMessageParams_02046380(MessageWindow_020465c0*);
extern "C" void InitNoun_020e46c4(void*);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState*, int);
extern "C" void InitEnemyNoun_020e4ce8(Struct_ov000_02178938_3*, GameObject*, int);
extern "C" void func_ov000_0217aa08(char*, char*);
extern "C" void CopyNoun_020e4f18(Struct_ov000_02178938_3*, Struct_ov000_02178938_3*, int);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" void func_02046608(MessageWindow_020465c0*, int, const char*, char*, int, int, unsigned char);
extern "C" void AppendMenuEntry_02041b70(char*, int, const char*);
extern const char gListEndXPositionTag_ov000_02184060[];

#if defined(jpn)
extern "C" void func_0203bdf4(char*, char*);
extern "C" void SetMessageString_02046574(MessageWindow_020465c0*, int, char*);
extern "C" void func_020474a8(MessageWindow_020465c0*, int, const char*, char*);
#endif

// USA: func_ov000_02178938
extern "C" ARM void func_ov000_02178938(Struct_ov000_02178938* arg0, Struct_ov000_02178938_2* arg1, int arg2, char* arg3) {
    if (!arg3) return;
    int var0 = -1;
#if defined(jpn)
    int var1;
    int var2;
    var2 = 0;
    var1 = 0;
#else
    int var1 = 0;
    int var2 = 0;
#endif
    int var3 = arg1->unknown_1d_;
    for (int var4 = 0; var4 < arg2; var4++) {
        int var5 = arg0->unknown_1d1c_[var4];
        if (var0 != var5) {
            var0 = var5;
            int var6 = func_ov000_02175348(arg0, var5);
            if (var4 <= var3 && var3 < var4 + var6) var1 = var4;
        }
    }
    int var7 = func_ov000_0217542c(arg0);
    MessageWindow_020465c0* var8 = GetMessageWindow_020421a0();
#if !defined(jpn)
    GameState* var9 = GameState::GetInstance();
    const char* var10 = (const char*)((int)((StringList*)((Struct_0201099c_3*)arg0->unknown_b8_))->GetString(0));
    const char* var11 = (const char*)((int)((StringList*)((Struct_0201099c_3*)arg0->unknown_b8_))->GetString(0x754f));
#endif
    var0 = -1;
    if (var7) {
        AppendFrameTag_02041c08(arg3, var1, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(arg3, var1);
    for (int var12 = 0; var12 < arg2; var12++) {
        int var13 = arg0->unknown_1d1c_[var12];
        if (var0 != var13) {
            var0 = var13;
            int var14 = func_ov000_02175348(arg0, var13);
            if (var14) {
#if defined(jpn)
                if (var2) AppendText_02042058(arg3, (const char*)((int)((StringList*)((Struct_0201099c_3*)arg0->unknown_b8_))->GetString(0)));
#else
                if (var2) AppendText_02042058(arg3, var10);
#endif
#if defined(jpn)
                char var15[0x20];
                __clear(var15, sizeof(var15));
                char var16[0x40];
                __clear(var16, sizeof(var16));
#else
                char var16[128];
                __clear(var16, 128);
#endif
                int var17 = var12;
                if (var12 <= var3 && var3 < var12 + var14) var17 = var3;
#if defined(jpn)
                func_0203bdf4(arg0->unknown_1d94_[var17], var15);
                if (var7 && var1 == var12) {
                    char var18[0x20];
                    __clear(var18, sizeof(var18));
                    memcpy(var18, var15, sizeof(var18));
                    memset(var15, 0, sizeof(var15));
                    func_ov000_0217aa08(var18, var15);
                }
                ClearMessageParams_02046380(var8);
                SetMessageString_02046574(var8, 0, var15);
                SetMessageNumber_020465c0(var8, 0, var14);
                func_020474a8(var8, 10, (const char*)((int)((StringList*)((Struct_0201099c_3*)arg0->unknown_b8_))->GetString(0x754f)), var16);
#else
                ClearMessageParams_02046380(var8);
                Struct_ov000_02178938_3 var19;
                InitNoun_020e46c4(&var19);
                GameObject* var20 = GetEnemyByIndex_0200fea4(var9, arg0->unknown_1d3c_[var17]);
                char var21[128];
                char var22[128];
                __clear(var21, 128);
                __clear(var22, 128);
                if (var20) {
                    InitEnemyNoun_020e4ce8(&var19, var20, 1);
                    Struct_ov000_02178938_3 var23;
                    InitEnemyNoun_020e4ce8(&var23, var20, 0);
                    func_ov000_0217aa08(var19.unknown_0_, var21);
                    func_ov000_0217aa08(var19.unknown_4_, var22);
                    var19.unknown_0_ = var21;
                    var19.unknown_4_ = var22;
                    CopyNoun_020e4f18(&var23, &var19, 2);
                    var19.unknown_8_ &= ~0x80000000;
                }
                var8->unknown_20_ = &var19;
                SetMessageNumber_020465c0(var8, 0, var14);
                func_02046608(var8, 10, var11, var16, 256, 0, 0);
#endif
                AppendMenuEntry_02041b70(arg3, var12, var16);
                var2 = 1;
            }
        }
    }
#if !defined(jpn)
    AppendText_02042058(arg3, gListEndXPositionTag_ov000_02184060);
#endif
}
