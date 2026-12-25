#include <globaldefs.h>

extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void ResetAccessPointWireless_ov031_0220db6c(void);
extern "C" void ReportAccessPointRequestResult_ov031_0220d984(int, int, int, int);

struct Struct_ov031_0220e1e0 { short unknown_0_; unsigned short unknown_2_; };

// USA: func_ov031_0220e1e0
extern "C" ARM void func_ov031_0220e1e0(struct Struct_ov031_0220e1e0 *arg0) {
    switch (arg0->unknown_2_) {
        case 0:
            SetAccessPointConnectionState_ov031_0220da1c(3);
            ReportAccessPointRequestResult_ov031_0220d984(0, 0, 0, 0x783);
            break;
        case 1:
            ResetAccessPointWireless_ov031_0220db6c();
            break;
        case 2:
        case 3:
        case 4:
        default:
            SetAccessPointConnectionState_ov031_0220da1c(0xb);
            ReportAccessPointRequestResult_ov031_0220d984(7, 0, 0, 0x793);
            break;
    }
}
