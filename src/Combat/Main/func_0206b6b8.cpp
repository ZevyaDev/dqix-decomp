#include <globaldefs.h>
#if defined(jpn)
extern "C" void SetMessageWindowRect_02042b98(void*, int, int, int, int);

// JPN: func_0206cf44
extern "C" ARM void func_0206cf44(unsigned char* arg0) {
    unsigned short* var0 = *(unsigned short**)(arg0 + 0x20);
    unsigned short* var1 = *(unsigned short**)(arg0 + 0x24);
    int var2 = 0;
    while (var0 != var1) {
        unsigned short var3 = *var0;
        if (var3 == 0xff01 || var3 == 0xff0c || var3 == 0xff0d) break;
        if (var3 == 0xff18) var2++;
        var0++;
    }
    int var4 = *(int*)(arg0 + 0x1734);
    int var5 = (var2 - 1) * var4 + 12;
    int var6 = (0xc0 - var5) >> 1;
    int var7 = var6 - 0x10;
    int var8 = 0xc0 - var7;
    SetMessageWindowRect_02042b98(arg0, 2, var7, 0xfc, var8);
}
#else
#include "std_library_functions.h"

struct Struct_0206b6b8 {
    int unknown_0_;
    char unknown_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};

extern "C" struct Struct_0206b6b8* FindFontGlyph_0204254c(int text, int font);
extern "C" void SetMessageWindowRect_02042b98(unsigned char* window, int x, int y, int width, int height);

// USA: CenterMessageTextVertically_0206b6b8
extern "C" ARM void CenterMessageTextVertically_0206b6b8(unsigned char* window) {
    unsigned char* textCursor = *(unsigned char**)(window + 0x50);
    int lineBreakCount = 0;

    for (;;) {
        if (*textCursor == 0) break;

        unsigned short controlCode, code;
        memcpy(&code, textCursor, 2);
        if ((code & 0xff00) == 0xff00) {
            memcpy(&controlCode, textCursor, 2);
            if (controlCode == 0xff01 || controlCode == 0xff0c || controlCode == 0xff0d) break;
            if (controlCode == 0xff18) lineBreakCount++;
            textCursor += 2;
        } else {
            int font = (window + 0x1000)[0x9dc];
            int codeLength = 1;
            struct Struct_0206b6b8* glyph = FindFontGlyph_0204254c((int)textCursor, font);
            if (glyph) codeLength = glyph->codeLength_5_0_;
            textCursor += codeLength;
        }
    }

    int lineHeight = *(int*)(window + 0x1000 + 0x864);
    int textHeight = (lineBreakCount - 1) * lineHeight + 8;
    textHeight = (0xc0 - textHeight) >> 1;
    int windowY = textHeight - 0x10;
    int windowHeight = 0xc0 - windowY;
    SetMessageWindowRect_02042b98(window, 2, windowY, 0xfc, windowHeight);
}

#endif
