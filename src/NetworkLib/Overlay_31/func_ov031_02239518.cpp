#include <globaldefs.h>

extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" int RequestWirelessHosting_ov031_02239550(void);

struct Struct_ov031_02239518 { short unknown_0_; unsigned short errorCode_2_; };

// USA: func_ov031_02239518
extern "C" ARM void func_ov031_02239518(Struct_ov031_02239518* arg0) {
    unsigned short var0 = arg0->errorCode_2_;
    if (var0 != 0) {
        SetWirelessError_ov031_022393e4(var0);
        SetWirelessState_ov031_02239368(9);
        return;
    }
    if (RequestWirelessHosting_ov031_02239550() != 0) return;
    SetWirelessState_ov031_02239368(9);
}
