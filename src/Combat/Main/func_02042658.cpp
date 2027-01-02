#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);
extern "C" int sprintf(void* buffer, void* format, int arg2);
extern "C" int GetTextWidth_020420e8(void* text, void* font);
extern char gDecimalFormat_020f0046;

// USA: GetNumberTextWidthForFont_02042658
extern "C" ARM void GetNumberTextWidthForFont_02042658(void* font, int number) {
    char numberText[0x20];
    __clear(numberText, 0x20);
    if (number < 0) number = -number;
    sprintf(numberText, &gDecimalFormat_020f0046, number);
    GetTextWidth_020420e8(numberText, font);
}
