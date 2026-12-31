#include <globaldefs.h>

struct Struct_02021410;

// USA: SetSubScreenFadeInPending_02021410
extern "C" ARM void SetSubScreenFadeInPending_02021410(Struct_02021410* subScreenDisplay, int arg1, int delay) {
    unsigned char* var0 = (unsigned char*)subScreenDisplay;
#if defined(jpn)
    var0[0x918] = arg1 != 0;
    var0[0x91c] = delay;
#else
    var0[0x9c4] = arg1 != 0;
    var0[0x9c8] = delay;
#endif
}
