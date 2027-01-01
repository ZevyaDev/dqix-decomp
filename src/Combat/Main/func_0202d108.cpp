#include <globaldefs.h>

extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);
extern char gLocalWirelessLink_021015a0;
extern "C" int SendPreConnectCallbackResult_0202d180(void);
extern "C" int StartSelectedHostConnection_0202d224(void);

struct Struct_0202d108 {
    char unknown_0_[2];
    unsigned short errorCode_2_;
};

// USA: HandleWirelessSearchStopResult_0202d108
extern "C" ARM void HandleWirelessSearchStopResult_0202d108(struct Struct_0202d108* commandResult) {
    unsigned short errorCode = commandResult->errorCode_2_;
    if (errorCode != 0) {
        SetLocalWirelessLinkError_0202c848(errorCode);
        return;
    }
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 1;
    if (*(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x4) == 0) {
        return;
    }
    *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x4) = 0;
    if (*(int*)(&gLocalWirelessLink_021015a0 + 0x30) != 0) {
        int sendResult = SendPreConnectCallbackResult_0202d180();
        if (sendResult == 0) {
            *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        }
        return;
    }
    {
        int startResult = StartSelectedHostConnection_0202d224();
        if (startResult == 0) {
            *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        }
    }
}
