#include <globaldefs.h>

// USA: SetNumberLabelDrawnHeight_ov023_021fbcb8
extern "C" ARM void SetNumberLabelDrawnHeight_ov023_021fbcb8(void* numberLabel, unsigned short drawnNumberHeight) {
    *(unsigned short*)((char*)numberLabel + 0x38) = drawnNumberHeight;
}
