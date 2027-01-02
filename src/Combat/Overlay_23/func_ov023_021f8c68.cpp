#include <globaldefs.h>

// USA: SetMenuTextLabelConfirmScriptEntry_ov023_021f8c68
extern "C" ARM void SetMenuTextLabelConfirmScriptEntry_ov023_021f8c68(unsigned char* textLabel, short entryId) {
    *(short*)(textLabel + 0x46) = entryId;
}
