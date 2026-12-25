#include <globaldefs.h>

// USA: SetMenuTextLabelDrawnWidth_ov023_021f8c48
extern "C" ARM void SetMenuTextLabelDrawnWidth_ov023_021f8c48(unsigned char* textLabel, unsigned short drawnTextWidth) {
    *(short*)(textLabel + 0x3e) = drawnTextWidth;
}
