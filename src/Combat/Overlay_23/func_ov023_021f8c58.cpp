#include <globaldefs.h>

// USA: SetMenuTextLabelDrawnHeight_ov023_021f8c58
extern "C" ARM void SetMenuTextLabelDrawnHeight_ov023_021f8c58(unsigned char* textLabel, unsigned short drawnTextHeight) {
    *(short*)(textLabel + 0x40) = drawnTextHeight;
}
