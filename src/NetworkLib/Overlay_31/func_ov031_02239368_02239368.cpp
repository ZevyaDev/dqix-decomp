#include <globaldefs.h>

struct Struct_ov031_02239368 { unsigned char unknown_0_[0x40]; int wirelessState_40_; };
struct Struct_ov031_02290d18_4 { void (*pLogFunction_0_)(int, void*, int); struct Struct_ov031_02239368* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_4 gWirelessSessionContext_ov031_02290d18;
extern int gWirelessStateNames_ov031_0224c318[];
extern int gPreviousWirelessStateLogFormat_ov031_0224c340;
extern int gNewWirelessStateLogFormat_ov031_0224c348;

// USA: SetWirelessState_ov031_02239368
extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState) {
    if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_ != 0) {
        gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, &gPreviousWirelessStateLogFormat_ov031_0224c340, gWirelessStateNames_ov031_0224c318[gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_]);
    }
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_ = wirelessState;
    if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_ != 0) {
        gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, &gNewWirelessStateLogFormat_ov031_0224c348, gWirelessStateNames_ov031_0224c318[gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_]);
    }
}
