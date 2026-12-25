#include <globaldefs.h>

// USA: SetBG3SubControl_ov001_021628d4
extern "C" ARM void SetBG3SubControl_ov001_021628d4(int screenSize, int colorMode, int screenBase, int characterBase) {
    unsigned short *controlRegister = (unsigned short*)0x400100e;
    *controlRegister = (unsigned short)((*controlRegister & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (characterBase << 2));
}
