#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" ARM void func_020c9be0(void);
extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" int ShutDownWirelessDriver_020d503c(int callback);
extern "C" void func_ov031_02239b98(short* arg0);

struct Struct_ov031_0223a47c { unsigned char unknown_0_[0x40]; int wirelessState_40_; };
struct Struct_ov031_02290d18_28 { unsigned char unknown_0_[4]; struct Struct_ov031_0223a47c* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_28 gWirelessSessionContext_ov031_02290d18;

// USA: ShutDownWirelessSession_ov031_0223a47c
extern "C" ARM int ShutDownWirelessSession_ov031_0223a47c(void) {
    if (gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_ != 1) {
        func_020c9be0();
    }
    SetWirelessState_ov031_02239368(3);
    int shutdownResult = ShutDownWirelessDriver_020d503c((int)func_ov031_02239b98);
    if (shutdownResult == 2) {
        return 1;
    }
    SetWirelessState_ov031_02239368(9);
    return 0;
}
