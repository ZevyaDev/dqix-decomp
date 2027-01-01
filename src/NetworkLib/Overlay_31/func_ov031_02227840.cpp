#include <globaldefs.h>

extern char* gSettingsTransfer_ov031_02290c44;

// USA: IsSettingsTransferInactive_ov031_02227840
extern "C" ARM int IsSettingsTransferInactive_ov031_02227840(void) {
    return gSettingsTransfer_ov031_02290c44 == NULL;
}
