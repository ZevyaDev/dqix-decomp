#include <globaldefs.h>
#include "Resource/MessageSystem.h"

struct Struct_ov005_02153954 {
    #if defined(jpn)
    char unknown_0_[0x3d84];
#else
    char unknown1_0_[0x3e0c];
#endif
    unsigned short unknown_3e0c_[20][3];
};

extern "C" char data_ov005_0215ce05[];

extern "C" int sprintf(char* arg0, const char* arg1, ...);
extern "C" int GetMessageWindow_020421a0();
#if defined(jpn)
extern "C" unsigned short ConvertTextToMessageGlyphs_02045d14(MessageWindow_02021b84* arg0, const char* arg1, unsigned short* arg2, int);
#endif
extern "C" unsigned short ConvertTextToMessageGlyphs_02045d14(MessageWindow_02021b84* window, const char* text, unsigned short* glyphCodes, int font);
extern "C" void UpdateMessageWindowGraphics_020439b0(MessageWindow_02021b84* window, int arg1);

// USA: func_ov005_0215a960
extern "C" ARM void func_ov005_0215a960(Struct_ov005_02153954* arg0) {
    MessageWindow_02021b84* var0 = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
#if !defined(jpn)
    var0->messageFlags_195b_ &= ~0x80;
#endif
    for (int var1 = 0; var1 < 20; var1++) {
        for (int var2 = 0; var2 < 3; var2++)
            arg0->unknown_3e0c_[var1][var2] = 0xffff;
#if defined(jpn)
        char var3[3];
        var3[2] = 0;
        if (var1 < 10) {
            var3[0] = '\x82';
            var3[1] = '\x4f';
        } else {
            var3[0] = '\xea';
            var3[1] = '\x40';
        }
        int var4 = var1 % 10;
        var3[1] += var4;
        ConvertTextToMessageGlyphs_02045d14(var0, var3, arg0->unknown_3e0c_[var1], 8);
#else
        int var4 = var1 % 10;
        char var5[2];
        sprintf(var5, data_ov005_0215ce05, var4);
        ConvertTextToMessageGlyphs_02045d14(var0, var5, arg0->unknown_3e0c_[var1], 0);
#endif
        if (var4 == 9) {
            UpdateMessageWindowGraphics_020439b0(var0, 0);
#if !defined(jpn)
            var0->messageFlags_195b_ |= 0x80;
#endif
        }
    }
#if !defined(jpn)
    var0->messageFlags_195b_ &= ~0x80;
#endif
}
