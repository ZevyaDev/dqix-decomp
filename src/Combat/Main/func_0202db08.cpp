#include <globaldefs.h>
extern "C" int SetWirelessNotificationCallback_020d472c(void*);

extern char gLocalWirelessLink_021015a0;
extern "C" void SetLocalWirelessLinkError_0202c848(int);

// USA: HandleWirelessDriverStartResult_0202db08
extern "C" ARM void HandleWirelessDriverStartResult_0202db08(unsigned short* commandResult) {
    int setResult;
    if (commandResult[1] != 0) {
        SetLocalWirelessLinkError_0202c848(commandResult[1]);
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 0xa;
        return;
    }
    setResult = SetWirelessNotificationCallback_020d472c((void*)(*(int*)(&gLocalWirelessLink_021015a0 + 0x40)));
    if (setResult == 0) {
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 1;
        return;
    }
    SetLocalWirelessLinkError_0202c848(setResult);
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 0xa;
}
