#include <globaldefs.h>

extern char* gSettingsTransfer_ov031_02290c44;

// USA: GetSettingsTransferDestinationConsoleInfo_ov031_02227880
extern "C" ARM char* GetSettingsTransferDestinationConsoleInfo_ov031_02227880(void) {
    return gSettingsTransfer_ov031_02290c44 + 0x1e280;
}
