#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_021015a0_6 {
    char unknown_0_[0x10];
    int linkState_10_;
    char unknown_14_[0x2c - 0x14];
    int receiveBufferSize_2c_;
    int pPreConnectCallback_30_;
    int connectMode_34_;
    int sendBufferSize_38_;
};
extern struct Struct_021015a0_6 gLocalWirelessLink_021015a0;
extern char gSelectedWirelessHost_021016e0;

extern "C" int StartSelectedHostConnection_0202d224(void);
extern "C" int SendPreConnectCallbackResult_0202d180(void);

// USA: ConnectToWirelessHost_0202dc40
extern "C" ARM int ConnectToWirelessHost_0202dc40(int connectMode, void* foundHost) {
    gLocalWirelessLink_021015a0.receiveBufferSize_2c_ = 0x440;
    gLocalWirelessLink_021015a0.sendBufferSize_38_ = 0x80;
    gLocalWirelessLink_021015a0.connectMode_34_ = connectMode;
    gLocalWirelessLink_021015a0.linkState_10_ = 3;
    if (connectMode == 1 || connectMode == 3 || connectMode == 5) {
        VectorizedInvertedMemcpy(foundHost, &gSelectedWirelessHost_021016e0, 0xc0);
        if (gLocalWirelessLink_021015a0.pPreConnectCallback_30_ != 0) {
            return SendPreConnectCallbackResult_0202d180();
        }
        return StartSelectedHostConnection_0202d224();
    }
    return 0;
}
