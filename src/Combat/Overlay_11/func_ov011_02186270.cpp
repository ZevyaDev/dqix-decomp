#include <globaldefs.h>

// USA: SetBG0Control_ov011_02186270
extern "C" ARM void SetBG0Control_ov011_02186270(int screenSize, int colorMode, int screenBase, int arg3, int extPaletteSlot) {
    unsigned short* controlRegister = (unsigned short*)0x4000008;
    *controlRegister = (*controlRegister & 0x43) | (screenSize << 0xe) | (colorMode << 0x7) | (screenBase << 0x8) | (arg3 << 0x2) | (extPaletteSlot << 0xd);
}
