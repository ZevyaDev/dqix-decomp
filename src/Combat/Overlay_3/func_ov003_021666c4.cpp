#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

typedef unsigned char Type_020b1300;
typedef signed char Type_ov002_0215ab60;
typedef short Type_ov003_021666c4;
typedef unsigned int Type_020b11c8;

struct MenuLayout_02080cc0 {
#if defined(jpn)
    Type_020b1300 unknown_0_[0x2a];
#else
    Type_020b1300 unknown_0_[0x36];
#endif
    Type_ov003_021666c4 unknown_36_;
};
struct MenuLayout_02080f8c;
struct MenuLayout_02080fa8;
struct MenuLayout_02081198;
struct MenuLayout_02081164;
struct Struct_ov003_021666c4 {
    Type_020b1300 unknown_0_0_ : 1;
    Type_020b1300 unknown_0_1_ : 6;
    Type_020b1300 unknown_0_7_ : 1;
#if defined(jpn)
    char unknown_1_[0x1a];
#else
    char unknown_1_[0x36];
#endif
};
struct Struct_ov003_021666c4_2 {
    Struct_ov003_021666c4 unknown_0_[10];
    Type_ov003_021666c4 unknown_226_;
    Type_020b1300 unknown_228_[0xb4];
    Struct_0201099c_3 unknown_2dc_;
    Type_020b1300 unknown_2e4_[0x40];
    MenuLayout_02080cc0* unknown_324_;
#if defined(jpn)
    Type_020b1300 unknown_328_[0x7c];
#else
    Type_020b1300 unknown_328_[0x13c];
#endif
    Type_020b11c8 unknown_464_;
    Type_020b1300 unknown_468_[0x38];
    Type_ov002_0215ab60 unknown_4a0_;
    Type_020b1300 unknown_4a1_[0x1c];
    Type_020b1300 unknown_4bd_;
};

extern "C" void HideMenuLayoutWindowTexts_02080b54(void*, int);
extern "C" void func_0202ae18();
extern "C" void SetMenuLayoutTextColor_02080cc0(MenuLayout_02080cc0*, int, int);
extern "C" void ShowMenuLayoutText_02080b40(void*, int);
extern "C" void SetMenuLayoutTextString_02080f8c(MenuLayout_02080f8c*, int, int);
extern "C" void SetMenuLayoutTextValue_02080fa8(MenuLayout_02080fa8*, Type_ov003_021666c4, int);
extern "C" void SetMenuLayoutWindowTransparent_02081198(MenuLayout_02081198*, int, int);
extern "C" void SetMenuLayoutWindowFrameless_02081164(MenuLayout_02081164*, int, int);
extern "C" void OpenMenuLayoutWindow_020813ec(void*, int);
extern "C" void SetNameTextSizes_ov003_02160794(Struct_ov003_021666c4_2*);

// USA: func_ov003_021666c4
extern "C" ARM void func_ov003_021666c4(Struct_ov003_021666c4_2* arg0) {
    MenuLayout_02080cc0* var0 = arg0->unknown_324_;
    HideMenuLayoutWindowTexts_02080b54(var0, 16);
    int var1 = 69;
    func_0202ae18();
    arg0->unknown_4bd_ = var1;
    int var2 = arg0->unknown_4a0_ * 4;
    int var3 = var2 + 4;
    for (; var2 < var3; var1 = (Type_ov003_021666c4)(var1 + 1), var2++) {
        int var4 = 15;
        if (var1 == var0->unknown_36_) var4 = 10;
        SetMenuLayoutTextColor_02080cc0(var0, var1, var4);
        Struct_ov003_021666c4* var5 = &arg0->unknown_0_[var2];
        if (var5->unknown_0_7_ && var2 < arg0->unknown_226_) {
            char* var6;
            int var7;
            if (var5->unknown_0_0_) {
                var6 = var5->unknown_1_;
                var7 = 4 - var5->unknown_0_1_;
            } else {
                if (var1 == var0->unknown_36_) SetMenuLayoutTextColor_02080cc0(var0, var1, 8);
                else SetMenuLayoutTextColor_02080cc0(var0, var1, 4);
                var6 = var5->unknown_1_;
                var7 = 0;
            }
            for (int var8 = 1; var8 < 3; var8 = (Type_ov003_021666c4)(var8 + 1)) {
                int var9 = var1 + var8 * 4;
                SetMenuLayoutTextColor_02080cc0(var0, (Type_ov003_021666c4)var9, var4);
                ShowMenuLayoutText_02080b40(var0, (Type_ov003_021666c4)(unsigned int)var9);
            }
            SetMenuLayoutTextString_02080f8c((MenuLayout_02080f8c*)var0, var1, (int)var6);
#if defined(jpn)
            int var11 = var1 + 8;
            SetMenuLayoutTextColor_02080cc0(var0, (Type_ov003_021666c4)var11, var4);
            SetMenuLayoutTextValue_02080fa8((MenuLayout_02080fa8*)var0, var11, var7);
#else
            SetMenuLayoutTextValue_02080fa8((MenuLayout_02080fa8*)var0, (Type_ov003_021666c4)(var1 + 4), var7);
#endif
        } else {
            int var10 = ((int)((StringList*)(&arg0->unknown_2dc_))->GetString(30000));
            SetMenuLayoutTextString_02080f8c((MenuLayout_02080f8c*)var0, (Type_ov003_021666c4)var1, var10);
        }
        ShowMenuLayoutText_02080b40(var0, var1);
    }
    SetMenuLayoutTextValue_02080fa8((MenuLayout_02080fa8*)var0, 201, arg0->unknown_4a0_ + 1);
    SetMenuLayoutTextValue_02080fa8((MenuLayout_02080fa8*)var0, 202, 2);
    ShowMenuLayoutText_02080b40(var0, 200);
    ShowMenuLayoutText_02080b40(var0, 201);
    ShowMenuLayoutText_02080b40(var0, 202);
    SetMenuLayoutWindowTransparent_02081198((MenuLayout_02081198*)var0, 16, 1);
    SetMenuLayoutWindowFrameless_02081164((MenuLayout_02081164*)var0, 16, 1);
    OpenMenuLayoutWindow_020813ec(var0, 16);
    arg0->unknown_464_ |= 0xd00000;
    SetNameTextSizes_ov003_02160794(arg0);
}
