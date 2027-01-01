#include <globaldefs.h>
extern "C" int StopWirelessSearch_020d5490(int);

extern "C" int HandleWirelessSearchStopResult_0202d108(void);
extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);

// USA: RequestLocalWirelessHostSearchStop_0202d0e0
extern "C" ARM int RequestLocalWirelessHostSearchStop_0202d0e0(void) {
    int requestResult = StopWirelessSearch_020d5490((int)(HandleWirelessSearchStopResult_0202d108));
    if (requestResult == 2) {
        return 1;
    }
    SetLocalWirelessLinkError_0202c848(requestResult);
    return 0;
}
