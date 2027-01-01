#include <globaldefs.h>
#include "NitroSDK/RequestSubmission.h"

extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);

struct Struct_ov031_02290d18_3 { unsigned char unknown_0_[4]; unsigned char* pWirelessSession_4_; };
extern Struct_ov031_02290d18_3 gWirelessSessionContext_ov031_02290d18;

// USA: StartWirelessKeySharing_ov031_022398e8
extern "C" ARM int StartWirelessKeySharing_ov031_022398e8(void) {
    SetWirelessState_ov031_02239368(6);
    int startResult = func_020d68b4(gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_ + 0x1e00, 0xd);
    if (startResult == 2) {
        return 1;
    }
    SetWirelessError_ov031_022393e4(startResult);
    return 0;
}
