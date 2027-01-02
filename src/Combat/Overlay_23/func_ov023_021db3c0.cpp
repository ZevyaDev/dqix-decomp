#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);
#if defined(jpn)
extern "C" int sprintf(void*, const void*, ...);
#else
extern "C" int sprintf(void* arg0, const void* arg1, ...);
#endif
extern "C" int GetTextWidth_020420e8(void* text, int font);
#if !defined(jpn)
extern "C" void DrawTextWindowTextAt_0204f41c(void* textWindow, short x, short y, void* text, int fontSize, int initialColor, void* textWidth, void* textHeight, int font);
#endif
extern char gOneDecimalPlaceFormat_ov023_021fdb28;
#if defined(jpn)
extern const char gDecimalFormat_ov023_021fdb3b[];
extern "C" void DrawTextWindowTextAt_0204f41c(void*, int, short, void*, int, int, void*, void*);
#endif

// USA: DrawRightAlignedOneDecimalNumber_ov023_021db3c0
extern "C" ARM void DrawRightAlignedOneDecimalNumber_ov023_021db3c0(void* textWindow, int rightX, short y, float value, unsigned char colorIndex) {
#if defined(jpn)
    int integerPart;
    int color = colorIndex;
    int tenths = (int)(10.0f * value);
    integerPart = tenths;
    tenths %= 10;
    integerPart /= 10;
    char fractionText[3];
    __clear(fractionText, 3);
    sprintf(fractionText, (void*)gDecimalFormat_ov023_021fdb3b, tenths);
    short drawnWidth;
    short drawnHeight;
    DrawTextWindowTextAt_0204f41c(textWindow, rightX, y, fractionText, 8, color, &drawnWidth, &drawnHeight);
    rightX = (short)(rightX - 2);
    fractionText[0] = '.';
    DrawTextWindowTextAt_0204f41c(textWindow, rightX, y, fractionText, 8, color, &drawnWidth, &drawnHeight);
    rightX = (short)(rightX - 7);
    do {
        int digit = integerPart % 10;
        integerPart /= 10;
        char digitText[2];
        __clear(digitText, 2);
        sprintf(digitText, (void*)gDecimalFormat_ov023_021fdb3b, digit);
        DrawTextWindowTextAt_0204f41c(textWindow, rightX, y, digitText, 8, color, &drawnWidth, &drawnHeight);
        rightX = (short)(rightX - 6);
    } while (integerPart != 0);

#else
    char numberText[0x40];
    __clear(numberText, 0x40);
    sprintf(numberText, &gOneDecimalPlaceFormat_ov023_021fdb28, (double)value);
    int textWidth = GetTextWidth_020420e8(numberText, 0);
    short leftX = (short)(rightX - textWidth);
    short drawnWidth;
    short drawnHeight;
    DrawTextWindowTextAt_0204f41c(textWindow, leftX, y, numberText, 8, colorIndex, &drawnWidth, &drawnHeight, 0);

#endif
}
