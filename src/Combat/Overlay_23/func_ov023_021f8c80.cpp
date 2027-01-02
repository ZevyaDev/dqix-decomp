#include <globaldefs.h>

// USA: GetMenuTextLabelConfirmCallback_ov023_021f8c80
extern "C" ARM unsigned int GetMenuTextLabelConfirmCallback_ov023_021f8c80(void* textLabel) {
    return *(unsigned short*)((char*)textLabel + 0x48);
}
