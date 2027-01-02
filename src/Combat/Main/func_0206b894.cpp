#include <globaldefs.h>

extern "C" void ParseTagNumbers_020696bc(int text, int* values, int count);
extern "C" int GetFontDefaultWidth_02042648(int font);

// USA: ApplyPositionTag_0206b894
extern "C" ARM int ApplyPositionTag_0206b894(int input, int* x, int fontIndex) {
    int xPosition;
    ParseTagNumbers_020696bc(input, &xPosition, 1);
    *x = xPosition - (GetFontDefaultWidth_02042648(fontIndex) + 1);
    return 0;
}
