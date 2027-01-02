#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
extern "C" void __clear(void*, int);
extern "C" int GetTextWidth_020420e8(char*, int);
struct Struct_0208d42c;
#if !defined(jpn)
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_0208d42c*, short, short, char*, int, unsigned char, short*, short*, int);
#endif
extern char gTwoDigitFormat_020f120d, gFourDigitFormat_020f1212, gDecimalFormat_020f1217;
#if defined(jpn)
extern char gTwoDigitFormat_jpn_020f12e0[], gFourDigitFormat_jpn_020f12e5[], data_020f129b[];
extern "C" int func_020d2ff0(const char*);
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_0208d42c*, short, short, const char*, int, unsigned char, short*, short*);
#endif

// USA: DrawQuestDisplayNumber_0208d42c
extern "C" ARM void DrawQuestDisplayNumber_0208d42c(void*, Struct_0208d42c* textWindow, short x, short y, int number, unsigned char color, unsigned char digitCount, unsigned char isRightAligned, unsigned char isZeroPadded) {
    if (textWindow) {
        char numberText[8];
        short textWidth, textHeight;
        short offsetX = 0;
        __clear(numberText, 8);
#if defined(jpn)
        if (isZeroPadded) {
            if (digitCount == 2) sprintf(numberText, gTwoDigitFormat_jpn_020f12e0, number);
            else sprintf(numberText, gFourDigitFormat_jpn_020f12e5, number);
        } else sprintf(numberText, data_020f129b, number);
        int characterCount = func_020d2ff0(numberText);
        if (isRightAligned) offsetX = (digitCount - characterCount) * 8;
        DrawTextWindowTextAt_0204f41c(textWindow, x + offsetX, y, numberText, 8, color, &textWidth, &textHeight);
#else
        if (isZeroPadded) {
            if (digitCount == 2) sprintf(numberText, &gTwoDigitFormat_020f120d, number);
            else sprintf(numberText, &gFourDigitFormat_020f1212, number);
        } else sprintf(numberText, &gDecimalFormat_020f1217, number);
        if (isRightAligned) offsetX = -GetTextWidth_020420e8(numberText, 0);
        DrawTextWindowTextAt_0204f41c(textWindow, x + offsetX, y, numberText, 8, color, &textWidth, &textHeight, 0);
#endif
    }
}
