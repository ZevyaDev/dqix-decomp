#include <globaldefs.h>

struct Struct_ov031_0220d330 {
    char unknown_0_[0x2260];
    int state_2260_;
    char unknown_2264_[0x226b - 0x2264];
    unsigned char isResetting_226b_;
    char unknown_226c_[0x2280 - 0x226c];
    short pendingRequest_2280_;
};

extern Struct_ov031_0220d330* gAccessPointConnection_ov031_0224e53c;
extern "C" int ResetWirelessDriver_020d5004(int);
extern "C" void func_ov031_0220e7b0(void);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void ReportAccessPointRequestResult_ov031_0220d984(int, int, int, int);

// USA: ResetAccessPointWireless_ov031_0220db6c
extern "C" ARM void ResetAccessPointWireless_ov031_0220db6c(void) {
    Struct_ov031_0220d330* connection = gAccessPointConnection_ov031_0224e53c;
    if (connection->isResetting_226b_ != 0) return;
    connection->isResetting_226b_ = 1;
    if (ResetWirelessDriver_020d5004((int)func_ov031_0220e7b0) == 2) return;
    SetAccessPointConnectionState_ov031_0220da1c(11);
    ReportAccessPointRequestResult_ov031_0220d984(7, 0, 0, 0x610);
}
