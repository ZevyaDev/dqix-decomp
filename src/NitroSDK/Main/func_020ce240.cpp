#include <globaldefs.h>

struct Struct_021117ec_4 { unsigned char unknown_0_[0x1c]; int isBusy_1c_; void (*pCallback_20_)(int, int); int callbackArgument_24_; };
extern struct Struct_021117ec_4 gPowerControl_021117ec;

// USA: FinishPowerControlRequest_020ce240
extern "C" ARM void FinishPowerControlRequest_020ce240(int result) {
    void (*callback)(int, int);
    int callbackArgument;
    callback = gPowerControl_021117ec.pCallback_20_;
    callbackArgument = gPowerControl_021117ec.callbackArgument_24_;
    gPowerControl_021117ec.isBusy_1c_ = 0;
    if (callback == NULL) {
        return;
    }
    gPowerControl_021117ec.pCallback_20_ = NULL;
    callback(result, callbackArgument);
}
