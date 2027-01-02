#include <globaldefs.h>

// USA: SetMenuTextLabelConfirmCallback_ov023_021f8c78
extern "C" ARM void SetMenuTextLabelConfirmCallback_ov023_021f8c78(unsigned char* textLabel, short callbackIndex) {
    *(short*)(textLabel + 0x48) = callbackIndex;
}
