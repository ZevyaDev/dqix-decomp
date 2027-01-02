#include <globaldefs.h>

// USA: GetMenuTextLabelConfirmScriptEntry_ov023_021f8c70
extern "C" ARM unsigned short GetMenuTextLabelConfirmScriptEntry_ov023_021f8c70(unsigned char* textLabel) {
    return *(unsigned short*)(textLabel + 0x46);
}
