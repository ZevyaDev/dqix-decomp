#include <globaldefs.h>
extern "C" int StopWirelessExchange_020d5aec(int);

extern char gLocalWirelessLink_021015a0;
extern "C" void func_0202d584(void);
extern "C" void SetLocalWirelessLinkError_0202c848(int);

// USA: RequestLocalWirelessGuestStop_0202d54c
extern "C" ARM int RequestLocalWirelessGuestStop_0202d54c(void) {
    int requestResult;
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 3;
    requestResult = StopWirelessExchange_020d5aec((int)((void*)func_0202d584));
    if (requestResult == 2) return 1;
    SetLocalWirelessLinkError_0202c848(requestResult);
    return 0;
}
