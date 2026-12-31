#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);

struct Struct_ov031_02239b10 { unsigned char unknown_0_[2]; unsigned short errorCode_2_; };

// USA: func_ov031_02239b10
extern "C" ARM void func_ov031_02239b10(Struct_ov031_02239b10* arg0) {
    unsigned short var0 = arg0->errorCode_2_;
    if (var0 != 0) {
        SetWirelessError_ov031_022393e4(var0);
        return;
    }
    SetWirelessState_ov031_02239368(1);
}
