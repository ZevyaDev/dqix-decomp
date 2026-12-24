#include <globaldefs.h>

// USA: InvalidateCharacterModelPart_ov023_021e6158
extern "C" ARM void InvalidateCharacterModelPart_ov023_021e6158(char* model, int part) {
    *(short*)(model + part * 0xac + 0x2) = -1;
}
