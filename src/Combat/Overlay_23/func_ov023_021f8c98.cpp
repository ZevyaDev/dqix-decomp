#include <globaldefs.h>

// USA: SetMenuTextLabelXCallback_ov023_021f8c98
extern "C" ARM void SetMenuTextLabelXCallback_ov023_021f8c98(void* textLabel, unsigned short callbackIndex) {
    *(unsigned short*)((char*)textLabel + 0x4c) = callbackIndex;
}
