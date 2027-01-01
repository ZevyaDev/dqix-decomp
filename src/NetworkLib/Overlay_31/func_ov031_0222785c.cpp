#include <globaldefs.h>

extern char* gSettingsTransfer_ov031_02290c44;

// USA: SetSettingsTransferCallback_ov031_0222785c
extern "C" ARM void SetSettingsTransferCallback_ov031_0222785c(int callback) {
    *(int*)(gSettingsTransfer_ov031_02290c44 + 0x1e000 + 0x298) = callback;
}
