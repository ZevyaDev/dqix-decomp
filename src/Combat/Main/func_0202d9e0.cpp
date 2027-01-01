#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern char gLocalWirelessLink_021015a0;
extern char gWirelessHostSettings_02101640;
extern char gWirelessScanBuffer_02101b80;
extern char gSelectedWirelessHost_021016e0;
extern char data_02101614;
extern char gWirelessDriver_02103400;

extern "C" void func_0202dae0(unsigned short* arg0);
extern "C" void HandleWirelessDriverStartResult_0202db08(unsigned short* commandResult);
extern "C" int StartWirelessDriver_020d4f7c(int wirelessDriver, int callback, int dmaChannel);
extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);

// USA: StartLocalWirelessLink_0202d9e0
extern "C" ARM int StartLocalWirelessLink_0202d9e0(void) {
    int startResult;
    int isStarted;

    if (*(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xe) != 0) {
        return 0;
    }

    if (*(int*)(&gLocalWirelessLink_021015a0 + 0x40) == 0) {
        *(int*)(&gLocalWirelessLink_021015a0 + 0x40) = (int)&func_0202dae0;
    }

    *(int*)(&gLocalWirelessLink_021015a0 + 0x2c) = 0;
    *(int*)(&gLocalWirelessLink_021015a0 + 0x38) = 0;
    *(int*)(&gLocalWirelessLink_021015a0 + 0x28) = 0;
    *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x0) = 0;
    *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xa) = 1;
    *(int*)(&gLocalWirelessLink_021015a0 + 0x48) = 0;
    *(int*)(&gWirelessHostSettings_02101640 + 0x0) = 0;
    *(unsigned short*)(&gWirelessHostSettings_02101640 + 0x4) = 0;

    VectorizedMemset(&gWirelessScanBuffer_02101b80, 0, 0x400);
    VectorizedMemset(&gSelectedWirelessHost_021016e0, 0, 0xc0);
    VectorizedMemset(&data_02101614, 0, 0x18);

    *(int*)(&gLocalWirelessLink_021015a0 + 0x24) = 0;
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 3;

    startResult = StartWirelessDriver_020d4f7c((int)&gWirelessDriver_02103400, (int)&HandleWirelessDriverStartResult_0202db08, 2);
    if (startResult == 2) {
        isStarted = 1;
    } else {
        SetLocalWirelessLinkError_0202c848(startResult);
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 0xa;
        isStarted = 0;
    }

    if (isStarted == 0) {
        isStarted = 0;
    } else {
        isStarted = 1;
        *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xe) = isStarted;
    }

    return isStarted;
}
