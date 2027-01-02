#include <globaldefs.h>

struct Struct_0202db64;

extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" void func_ov031_02239448(unsigned short* arg0);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" int SendWirelessHostSettings_020d507c(int callback, struct Struct_0202db64* settings);

struct Struct_ov031_02290d18_5 { void* unknown_0_; struct Struct_0202db64* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_5 gWirelessSessionContext_ov031_02290d18;

// USA: SendWirelessHostSettings_ov031_02239404
extern "C" ARM int SendWirelessHostSettings_ov031_02239404(void) {
    SetWirelessState_ov031_02239368(3);
    int requestResult = SendWirelessHostSettings_020d507c((int)func_ov031_02239448, gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_);
    if (requestResult == 2) {
        return 1;
    }
    SetWirelessError_ov031_022393e4(requestResult);
    SetWirelessState_ov031_02239368(9);
    return 0;
}
