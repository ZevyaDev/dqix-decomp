#include <globaldefs.h>

extern "C" void* GetWirelessDriver_020d41d8(void);
extern "C" int CheckWirelessState_020d424c(int stateCount, int arg1);
extern "C" void SetWirelessCommandCallback_020d404c(int command, int callback);
extern "C" int SendWirelessRequest_020d4168(void* request, unsigned int requestSize);

struct Struct_020d6b34 { short requestId_0_, unknown_2_, unknown_4_, channel_6_, unknown_8_; };


// USA: RequestWirelessChannelMeasurement_020d6b34
extern "C" ARM int RequestWirelessChannelMeasurement_020d6b34(int callback, short arg1, short arg2, short channel, unsigned short arg4) {
    struct Struct_020d6b34 request;
    int result;
    GetWirelessDriver_020d41d8();
    result = CheckWirelessState_020d424c(1, 2);
    if (result != 0) {
        return result;
    }
    SetWirelessCommandCallback_020d404c(0x1e, callback);
    request.requestId_0_ = 0x1e;
    request.unknown_2_ = arg1;
    request.unknown_4_ = arg2;
    request.channel_6_ = channel;
    request.unknown_8_ = arg4;
    result = SendWirelessRequest_020d4168(&request, 10);
    if (result == 0) {
        return 2;
    }
    return result;
}
