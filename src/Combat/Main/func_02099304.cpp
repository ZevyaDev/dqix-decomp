#include <globaldefs.h>
#include "Resource/Script.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_02099304 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
#if defined(jpn)
    unsigned int unknown_2_5_ : 4;
    unsigned int unknown_3_1_ : 1;
    unsigned int unknown_3_2_ : 5;
#else
    unsigned int unknown1_2_5_ : 10;
#endif
    unsigned int unknown_3_7_ : 1;
    int unknown_4_0_ : 9;
    signed char unknown_6_;
};

struct MessageWindow_020465c0;
struct Struct_02046574_2;

struct Struct_021098e8_2 {
    unsigned char unknown_0_;
#if defined(jpn)
    Struct_02099304* unknown_8_;
    void* unknown_4_;
#else
    void* unknown_4_;
    Struct_02099304* unknown_8_;
#endif
};

extern Struct_021098e8_2 data_021098e8;
extern Script::OpcodeLookupEntry gGreetingMessageScriptOpcodes_020f1504[];

extern "C" void* func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" void ClearMessageParams_02046380(MessageWindow_020465c0* window);
extern "C" void* memset(void* arg0, int arg1, unsigned int arg2);
extern "C" void GetCurrentDate_020cf0fc(int date);
extern "C" MessageWindow_020465c0* GetMessageWindow_020421a0(void);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0* window, int index, int number);
extern "C" int CalculateAge_02098f20(int birthYear, int birthMonth, int birthDay);
extern "C" void SetMessageString_02046574(Struct_02046574_2* window, int index, char* text);

// USA: func_02099304
extern "C" ARM int func_02099304(Struct_02099304* arg0, char* arg1, const void* arg2, unsigned int arg3, void* arg4, int arg5, unsigned char arg6, char* arg7, char* arg8) {
    void* var0 = func_0202ae18();
    int var1[4];
    Script var2;

    if (arg0 == 0 || arg1 == 0) {
        return 0;
    }
    if (arg5 < 0x190) {
        return 0;
    }
    memset(arg4, 0, arg5);
    data_021098e8.unknown_8_ = arg0;
    data_021098e8.unknown_4_ = arg4;
    data_021098e8.unknown_0_ = 0;
    if (arg6 == 0) {
        data_021098e8.unknown_0_ |= 0x10;
    } else {
        if (arg6 & 2) {
            if (IsNotLocalWirelessGuest_0202c508(var0)) {
                GetCurrentDate_020cf0fc((int)var1);
                if (var1[1] == arg0->unknown_1_4_ && var1[2] == arg0->unknown_2_0_) {
                    data_021098e8.unknown_0_ |= 1;
                }
                if (var1[1] == 1 && var1[2] == 1) {
                    data_021098e8.unknown_0_ |= 2;
                } else if (var1[1] == 0xc && var1[2] == 0x19) {
                    data_021098e8.unknown_0_ |= 8;
#if defined(jpn)
                } else if (arg0->unknown_3_1_ == 1 && var1[1] == 2 && var1[2] == 0xe) {
                    data_021098e8.unknown_0_ |= 4;
                } else if (arg0->unknown_3_1_ == 0 && var1[1] == 3 && var1[2] == 0xe) {
                    data_021098e8.unknown_0_ |= 4;
                }
#else
                } else if (var1[1] == 2 && var1[2] == 0xe) {
                    data_021098e8.unknown_0_ |= 4;
                }
#endif
            }
        }
        if ((arg6 & 1) && arg0->unknown_6_ != 0) {
            data_021098e8.unknown_0_ |= 0x20;
        }
    }

    MessageWindow_020465c0* var3 = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(var3);
    unsigned int var4 = arg0->unknown_2_0_;
    SetMessageNumber_020465c0(var3, 1, arg0->unknown_1_4_);
    SetMessageNumber_020465c0(var3, 2, var4);
    if (arg0->unknown_3_7_) {
        int var5;
        if (arg0->unknown_4_0_ < 0) {
            var5 = 0;
        } else {
            var5 = CalculateAge_02098f20(arg0->unknown_0_0_, arg0->unknown_1_4_, arg0->unknown_2_0_);
            if (var5 < 0) {
                var5 = 0;
            }
        }
        SetMessageNumber_020465c0(var3, 0, var5);
    }
    SetMessageString_02046574((Struct_02046574_2*)var3, 0, arg1);
    SetMessageString_02046574((Struct_02046574_2*)var3, 1, arg7);
    SetMessageString_02046574((Struct_02046574_2*)var3, 2, arg8);

    var2.Initialize();
    var2.SetOpcodeLookup(gGreetingMessageScriptOpcodes_020f1504);
    var2.Load(arg2, arg3);
    var2.Execute();
    return 1;
}
