#include <globaldefs.h>
#if defined(jpn)
#include "Resource/MessageSystem.h"
extern "C" int func_0206cc50(void*, unsigned short*);
extern "C" int func_02069408(void*, unsigned short);
extern "C" int func_020694a0(void*, unsigned short);

// JPN: func_0206cdcc
extern "C" ARM void func_0206cdcc(void* arg0, int* arg1, int* arg2) {
    MessageWindow_02021b84* var0 = static_cast<MessageWindow_02021b84*>(arg0);
    unsigned short* var1 = static_cast<unsigned short*>(var0->unknown_1c_);
    int var2 = var0->unknown1_40_;
    int var3 = var0->typingPosition_78_;
    int var4;
    int var5;
    unsigned short* var6 = var1 + var2;
    unsigned short* var7 = var1 + var3;
    var4 = var0->unknown_860_;
    var5 = 0;
    arg1[var5] = var4 - (func_0206cc50(var0, var6) >> 1);
    arg2[var5] = 0;
    var6++;
    var5++;
    while (var6 != var7) {
        if (func_02069408(var0, *var6)) return;
        if (func_020694a0(var0, *var6)) {
            var6++;
            arg1[var5] = var4 - (func_0206cc50(var0, var6) >> 1);
            arg2[var5] = 0;
            var5++;
        }
        var6++;
    }
}
#else

extern "C" int GetMessageLineWidth_0206b37c(void* window, void* text);
extern "C" int IsControlCode_0206ac6c(void* window, void* text);
extern "C" bool IsPageEndCode_02067a9c(void* window, void* text);
extern "C" int IsLineEndCode_02067ad8(int window, void* text);
extern "C" int GetControlCodeParamCount_0206abf8(void* window, void* text);

struct FontGlyph_0204254c {
    int unknown_0_;
    char width_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};

extern "C" struct FontGlyph_0204254c* FindFontGlyph_0204254c(int text, int font);

// USA: ComputeCenteredMessageLinePositions_0206b528
extern "C" ARM int ComputeCenteredMessageLinePositions_0206b528(unsigned char* window, int* lineXs, int* lineYs) {
    unsigned char* glyphText = *(unsigned char**)(window + 0x50);
    int firstLineTextOffset = *(int*)(window + 0x84);
    int centerX = *(int*)(window + 0x990);
    int lineIndex;
    unsigned char* textCursor = glyphText + firstLineTextOffset;

    lineXs[0] = centerX - (GetMessageLineWidth_0206b37c(window, textCursor) >> 1);
    lineYs[0] = 0;
    lineIndex = 1;

    for (;;) {
        signed char character = *(signed char*)textCursor;
        if (character == 0) return character;
        if (IsControlCode_0206ac6c(window, textCursor)) {
            bool isPageEnd = IsPageEndCode_02067a9c(window, textCursor);
            if (isPageEnd) return isPageEnd;
            if (IsLineEndCode_02067ad8((int)window, textCursor)) {
                textCursor += 2;
                lineXs[lineIndex] = centerX - (GetMessageLineWidth_0206b37c(window, textCursor) >> 1);
                lineYs[lineIndex] = 0;
                lineIndex++;
            } else {
                textCursor = (textCursor + 2) + GetControlCodeParamCount_0206abf8(window, textCursor) * 2;
                goto again;
            }
        } else {
            int codeLength = 1;
            struct FontGlyph_0204254c* glyph = FindFontGlyph_0204254c((int)textCursor, (window + 0x1000)[0x9dc]);
            if (glyph) codeLength = glyph->codeLength_5_0_;
            textCursor += codeLength;
        }
    again: ;
    }
}

#endif
