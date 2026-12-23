#include <globaldefs.h>
#include "Resource/GameStrings.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
#if defined(jpn)
extern "C" int func_020d2ff0(const char*);
#endif

struct MenuLayout_02080f8c;
struct MenuLayout_02080fa8;
struct MenuLayout_02080cc0;

extern "C" void SetMenuLayoutTextString_02080f8c(struct MenuLayout_02080f8c* menuLayout, int textId, int text);
extern "C" void SetMenuLayoutTextAlignment_02080798(void* menuLayout, int textId, int alignment);
extern "C" void SetMenuLayoutTextStringId_0208103c(void* menuLayout, int textId, int stringId);
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" char* FindMenuLayoutTextStringIdString_02081010(void* menuLayout, int textId);
extern "C" int func_020420e8(const char* arg0, int arg1);
extern "C" void GetMenuLayoutTextOffset_02080828(void* menuLayout, int textId, short* outX, short* outY);
extern "C" void SetMenuLayoutTextOffset_02080854(void* menuLayout, int textId, int x, int y);
extern "C" int HideMenuLayoutText_02080b2c(void* menuLayout, int textId);
extern "C" int ShowMenuLayoutText_02080b40(void* menuLayout, int textId);
extern "C" void SetMenuLayoutTextColor_02080cc0(struct MenuLayout_02080cc0* menuLayout, int textId, int color);

struct Struct_ov003_02167e28 {
    char unknown_0_[0x10];
    void* pMenuLayout_10_;
};

// USA: func_ov003_02167e28
extern "C" ARM void func_ov003_02167e28(struct Struct_ov003_02167e28* arg0, char* arg1, int arg2, unsigned char arg3,
                                        unsigned char arg4, int arg5, int arg6) {
    void* var0 = arg0->pMenuLayout_10_;
#if !defined(jpn)
    SetMenuLayoutTextString_02080f8c((struct MenuLayout_02080f8c*)var0, 3, ((int)GetGameString((eGameString)(0x3f3))));
    SetMenuLayoutTextAlignment_02080798(var0, 3, 1);
#endif
    SetMenuLayoutTextString_02080f8c((struct MenuLayout_02080f8c*)var0, 0, (int)arg1);
#if !defined(jpn)
    SetMenuLayoutTextAlignment_02080798(var0, 0, 1);
#endif
    SetMenuLayoutTextStringId_0208103c(var0, 1, (short)arg2);
    SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)var0, 5, arg5);
    SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)var0, 6, arg6);
    SetMenuLayoutTextStringId_0208103c(var0, 2, (short)(arg3 + 2));
#if defined(jpn)
    int var1 = (func_020d2ff0(FindMenuLayoutTextStringIdString_02081010(var0, 2)) >> 1) * 10;
#else
    int var1 = func_020420e8(FindMenuLayoutTextStringIdString_02081010(var0, 2), 0);
#endif
    short var2;
    short var3;
    GetMenuLayoutTextOffset_02080828(var0, 2, &var2, &var3);
    var2 = 0x40;
    var2 -= var1 >> 1;
    SetMenuLayoutTextOffset_02080854(var0, 2, var2, var3);
    HideMenuLayoutText_02080b2c(var0, 0x2c);
    if (arg4 == 0) {
        return;
    }
    ShowMenuLayoutText_02080b40(var0, 0x2c);
#if defined(jpn)
    SetMenuLayoutTextOffset_02080854(var0, 0x2c, (short)(var2 + var1 + 1), (short)(var3 + 2));
#else
    SetMenuLayoutTextOffset_02080854(var0, 0x2c, (short)(var2 + var1 + 1), var3);
#endif
    SetMenuLayoutTextStringId_0208103c(var0, 0x2c, (short)(arg4 + 0x1c));
    int var4 = 5;
    if (arg4 == 10) {
        var4 = 0xd;
    }
    SetMenuLayoutTextColor_02080cc0((struct MenuLayout_02080cc0*)var0, 0x2c, var4);
}
