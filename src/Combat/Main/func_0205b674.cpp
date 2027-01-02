#include <globaldefs.h>

#if defined(jpn)
namespace {
struct Struct_020200c0_3;
struct Canvas_020200c0_4 {
    void* pCharacterData_0_;
    Struct_020200c0_3* pRects_4_;
    unsigned char rectCount_8_;
};
}
extern "C" void __clear(void*, int);
extern "C" void DrawCanvasText_0205b234(Canvas_020200c0_4*, int, int, void*, int, int);

// JPN: func_0205c9ac
extern "C" ARM void func_0205c9ac(Canvas_020200c0_4* arg0, short arg1, short arg2, int arg3,
                                  int arg4, int arg5, unsigned char arg6, unsigned char arg7) {
    if (arg0->pCharacterData_0_ != NULL && arg0->pRects_4_ != NULL) {
        int var0 = arg3;
        while ((var0 = var0 / 10) != 0) {}
        if (arg7 == 1) {
            arg1 = (short)(arg1 + (short)((arg6 - 1) * arg4));
        }
        char var1[2];
        do {
            __clear(var1, 2);
            var1[0] = '0';
            var1[0] += (char)(arg3 % 10);
            DrawCanvasText_0205b234(arg0, arg1, arg2, var1, arg4, arg5);
            arg1 = (short)(arg1 - arg4);
        } while ((arg3 = arg3 / 10) != 0);
    }
}
#else

struct Struct_020200c0_2 { int pCharacterData_0_; int pRects_4_; };

extern "C" int GetNumberTextWidthForFont_02042658(void* font, int number);
extern "C" void __clear(void* arg0, int arg1);
extern "C" int sprintf(void* arg0, void* arg1, int arg2);
extern "C" void DrawCanvasText_0205b234(struct Struct_020200c0_2* canvas, int x, int y, void* text, int colorOrFontSize, int fontOrColor);
extern char gDecimalFormat_020f0518;

// USA: DrawCanvasNumber_0205b674
extern "C" ARM void DrawCanvasNumber_0205b674(struct Struct_020200c0_2* canvas, short x, int y, int number,
                                              unsigned char color, unsigned char digitCount, unsigned char isRightAligned, unsigned char font) {
    if (canvas->pCharacterData_0_ != 0 && canvas->pRects_4_ != 0) {
        int remainingDigits = number;
        while ((remainingDigits = remainingDigits / 10) != 0) {}
        int textWidth = GetNumberTextWidthForFont_02042658((void*)font, number);
        if (isRightAligned == 1) {
            x = (short)(x + (short)((digitCount << 3) - textWidth));
        }
        char numberText[0xa];
        __clear(numberText, 0xa);
        sprintf(numberText, &gDecimalFormat_020f0518, number);
        DrawCanvasText_0205b234(canvas, x, y, numberText, color, font);
    }
}

#endif
