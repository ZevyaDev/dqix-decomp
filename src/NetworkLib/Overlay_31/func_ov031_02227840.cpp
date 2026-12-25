#include <globaldefs.h>

extern char* data_ov031_02290c44;

// USA: IsSettingsTransferInactive_ov031_02227840
extern "C" ARM int IsSettingsTransferInactive_ov031_02227840(void) {
    return data_ov031_02290c44 == NULL;
}
