#include <globaldefs.h>

// USA: SetBG2SubControl_ov011_02186150
extern "C" ARM void SetBG2SubControl_ov011_02186150(int screenSize, int colorMode, int screenBase, int arg3) {
    unsigned short* controlRegister = (unsigned short*)0x400100c;
    *controlRegister = (*controlRegister & 0x43) | (screenSize << 0xe) | (colorMode << 0x7) | (screenBase << 0x8) | (arg3 << 0x2);
}
