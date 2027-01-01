#include <globaldefs.h>

// USA: SetMenuNumberLabelPosition_ov023_021fbc24
extern "C" ARM void SetMenuNumberLabelPosition_ov023_021fbc24(void* label, int* position) {
    *(unsigned short*)((char*)label + 0x32) = (unsigned short)((float)position[0] / 4096.0f);
    *(unsigned short*)((char*)label + 0x34) = (unsigned short)((float)position[1] / 4096.0f);
}
