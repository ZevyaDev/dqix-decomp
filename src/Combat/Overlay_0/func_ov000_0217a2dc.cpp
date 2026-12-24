#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "Resource/StringList.h"

struct Struct_0201099c_3;

extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);

extern "C" int AppendTextColorTag_02041e70(char* buffer, int colorIndex);
extern "C" const char** FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int func_020420e8(const char* arg0, int arg1);
extern "C" int AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" int AppendHorizontalLineTag_02041cc0(char* buffer, int y);
#if defined(jpn)
extern "C" void* GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void*);
extern "C" void SetMessageString_02046574(void*, int, const char*);
extern "C" void __clear(void*, int);
extern "C" void func_02041f50(const char*, char*);
extern char data_ov000_021851af[];
#endif

struct Struct_ov000_0217a2dc {
    char unknown_0_[0x10];
    unsigned short unknown_10_[5];
    signed char unknown_1a_;
#if defined(jpn)
    char unknown_1b_[0x1fa5 - 0x1b];
#else
    char unknown1_1b_[0x1d6d - 0x1b];
#endif
    signed char unknown_1d6d_;
    char unknown_1d6e_[0x1d81 - 0x1d6e];
    unsigned char unknown_1d81_;
};

// USA: func_ov000_0217a2dc
extern "C" ARM void func_ov000_0217a2dc(struct Struct_ov000_0217a2dc* arg0, int arg1, char* arg2) {
    struct Struct_0201099c_3* var0 = (struct Struct_0201099c_3*)((char*)arg0 + 0xb8);
    const char* var1 = (const char*)((int)((StringList*)(var0))->GetString(0x1f));
    const char* var2 = (const char*)((int)((StringList*)(var0))->GetString(0));
    signed char var3 = arg0->unknown_1d6d_;
    AppendText_02042058(arg2, var2);

    if (arg0->unknown_1d81_) {
        if (HasCursorFrame_ov000_0217542c(arg0)) {
            AppendFrameTag_02041c08(arg2, var3, 8, 5, 5, 5);
        }
        ActionTables_02108e10* var4 = GetActionTables_020797dc();
        if (var4 == NULL) {
            return;
        }
        for (int var5 = 0; var5 < arg0->unknown_1a_; var5++) {
#if defined(jpn)
            if (var5 == var3) {
                AppendTextColorTag_02041e70(arg2, 5);
            } else {
                AppendTextColorTag_02041e70(arg2, 3);
            }
#else
            int var6 = 3;
            if (var5 == var3) {
                var6 = 5;
            }
            AppendTextColorTag_02041e70(arg2, var6);
#endif
            if (arg0->unknown_10_[var5] == 0) {
                AppendText_02042058(arg2, var1);
            } else {
                const char** var7 = FindActionData_02079e2c((char*)var4, (short)arg0->unknown_10_[var5]);
                if (var7 == NULL) {
                    continue;
                }
#if defined(jpn)
                char var8[0x40];
                __clear(var8, sizeof(var8));
                func_02041f50(*var7, var8);
                AppendText_02042058(arg2, var8);
#else
                AppendText_02042058(arg2, *var7);
#endif
            }
            if (var5 == arg0->unknown_1a_ - 1) {
                continue;
            }
            AppendText_02042058(arg2, var2);
        }
    } else {
        if (HasCursorFrame_ov000_0217542c(arg0)) {
            AppendFrameTag_02041c08(arg2, var3, 8, 5, 5, 5);
        }
        AppendCursorTag_02041ea4(arg2, var3);
        ActionTables_02108e10* var9 = GetActionTables_020797dc();
        if (var9 == NULL) {
            return;
        }
        for (int var10 = 0; var10 < arg0->unknown_1a_; var10++) {
            if (arg0->unknown_10_[var10] == 0) {
                AppendMenuEntry_02041b70(arg2, var10, var1);
            } else {
                const char** var11 = FindActionData_02079e2c((char*)var9, (short)arg0->unknown_10_[var10]);
                if (var11 == NULL) {
                    continue;
                }
#if defined(jpn)
                char var12[0x40];
                __clear(var12, sizeof(var12));
                func_02041f50(*var11, var12);
                AppendMenuEntry_02041b70(arg2, var10, var12);
#else
                AppendMenuEntry_02041b70(arg2, var10, *var11);
#endif
            }
            if (var10 == arg0->unknown_1a_ - 1) {
                continue;
            }
            AppendText_02042058(arg2, var2);
        }
    }

    AppendTextColorTag_02041e70(arg2, 0xf);
#if defined(jpn)
    void* var13 = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(var13);
    SetMessageString_02046574(var13, 0,
        (const char*)((int)((StringList*)(var0))->GetString(0x21)));
    AppendText_02042058(arg2, data_ov000_021851af);
#else
    const char* var14 = (const char*)((int)((StringList*)(var0))->GetString(0x21));
    AppendPositionTag_02041a90(arg2, (0xb0 - func_020420e8(var14, 0)) >> 1, 5);
    AppendText_02042058(arg2, var14);
    AppendHorizontalLineTag_02041cc0(arg2, 0x11);
#endif
}
