#include <globaldefs.h>
extern "C" int StopWirelessExchange_020d5aec(int);

extern char gLocalWirelessLink_021015a0;
extern "C" void func_0202ccdc(void);
extern "C" void SetLocalWirelessLinkError_0202c848(int);

// USA: RequestLocalWirelessHostStop_0202cca4
extern "C" ARM int RequestLocalWirelessHostStop_0202cca4(void) {
    int requestResult;
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 3;
    requestResult = StopWirelessExchange_020d5aec((int)((void*)func_0202ccdc));
    if (requestResult == 2) return 1;
    SetLocalWirelessLinkError_0202c848(requestResult);
    return 0;
}
