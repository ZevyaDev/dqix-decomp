#include <globaldefs.h>

extern "C" void ParseTagNumbers_020696bc(int text, int* values, int count);

// USA: ApplyXOffsetTag_0206b8cc
extern "C" ARM int ApplyXOffsetTag_0206b8cc(int input, int* x) {
    int xOffset;
    ParseTagNumbers_020696bc(input, &xOffset, 1);
    *x = *x + xOffset;
    return 0;
}
