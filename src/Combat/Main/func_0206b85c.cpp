#include <globaldefs.h>

extern "C" void ParseTagNumbers_020696bc(int text, int* values, int count);
extern "C" int GetFontDefaultWidth_02042648(int font);

// USA: ApplyXPositionTag_0206b85c
extern "C" ARM int ApplyXPositionTag_0206b85c(int input, int* x, int fontIndex) {
    int xPosition;
    ParseTagNumbers_020696bc(input, &xPosition, 1);
    *x = xPosition - (GetFontDefaultWidth_02042648(fontIndex) + 1);
    return 0;
}
