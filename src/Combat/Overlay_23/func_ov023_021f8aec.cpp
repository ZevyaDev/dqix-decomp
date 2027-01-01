#include <globaldefs.h>

// USA: SetMenuTextLabelPosition_ov023_021f8aec
extern "C" ARM void SetMenuTextLabelPosition_ov023_021f8aec(void* label, int* position) {
    *(unsigned short*)((char*)label + 0x3a) = (unsigned short)((float)position[0] / 4096.0f);
    *(unsigned short*)((char*)label + 0x3c) = (unsigned short)((float)position[1] / 4096.0f);
}
