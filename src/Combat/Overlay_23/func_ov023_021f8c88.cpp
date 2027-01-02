#include <globaldefs.h>

// USA: SetMenuTextLabelSelectCallback_ov023_021f8c88
extern "C" ARM void SetMenuTextLabelSelectCallback_ov023_021f8c88(void* textLabel, unsigned short callbackIndex) {
    *(unsigned short*)((char*)textLabel + 0x4a) = callbackIndex;
}
