#include <globaldefs.h>

extern "C" int SendWirelessCommand_020d40bc(int, int, int, int, int, int);
extern "C" int func_020d3dcc(int arg0, int arg1);
extern "C" void SetWirelessCommandCallback_020d404c(int command, int callback);
extern "C" void* GetWirelessDriver_020d41d8(void);

struct Struct_020d4fa4 {
    int unknown_0_;
    int pStatus_4_;
    unsigned char unknown_8_[8];
    int pReceivedMessageBuffer_10_;
};


// USA: InitAndStartWirelessDriver_020d4fa4
extern "C" ARM int InitAndStartWirelessDriver_020d4fa4(int wirelessDriver, int callback, int dmaChannel, int arg3) {
    int result = func_020d3dcc(wirelessDriver, dmaChannel);
    if (result != 0) {
        return result;
    }
    SetWirelessCommandCallback_020d404c(0, callback);
    struct Struct_020d4fa4* driver = (struct Struct_020d4fa4*)GetWirelessDriver_020d41d8();
    result = SendWirelessCommand_020d40bc(0, 4, driver->unknown_0_, driver->pStatus_4_, driver->pReceivedMessageBuffer_10_, arg3);
    if (result == 0) {
        result = 2;
    }
    return result;
}
