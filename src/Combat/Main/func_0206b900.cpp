#include <globaldefs.h>

extern "C" void ParseTagNumbers_020696bc(int text, int* values, int count);

// USA: ApplyXOffsetTag_0206b900
extern "C" ARM int ApplyXOffsetTag_0206b900(int text, int* x) {
    int offset;
    ParseTagNumbers_020696bc(text, &offset, 1);
    *x = *x + offset;
    return 0;
}
