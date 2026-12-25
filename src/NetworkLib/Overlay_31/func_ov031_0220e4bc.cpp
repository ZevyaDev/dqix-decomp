#include <globaldefs.h>

extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void ResetAccessPointWireless_ov031_0220db6c(void);
extern "C" void ReportAccessPointRequestResult_ov031_0220d984(int, int, int, int);

extern void* gAccessPointConnection_ov031_0224e53c;

struct Struct_ov031_0220e4bc { short unknown_0_; unsigned short unknown_2_; };

// USA: func_ov031_0220e4bc
extern "C" ARM void func_ov031_0220e4bc(struct Struct_ov031_0220e4bc *arg0) {
    switch (arg0->unknown_2_) {
        case 0: {
            int var0 = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x260);
            if (var0 == 0xc) {
                SetAccessPointConnectionState_ov031_0220da1c(0xa);
                ResetAccessPointWireless_ov031_0220db6c();
                break;
            }
            *(short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2282) = 0;
            SetAccessPointConnectionState_ov031_0220da1c(3);
            ReportAccessPointRequestResult_ov031_0220d984(0, (int)((char*)gAccessPointConnection_ov031_0224e53c + 0x2140), 0, 0x83d);
            break;
        }
        case 1:
        case 3:
            SetAccessPointConnectionState_ov031_0220da1c(0xa);
            ResetAccessPointWireless_ov031_0220db6c();
            break;
        case 2:
        case 4:
        default:
            SetAccessPointConnectionState_ov031_0220da1c(0xb);
            ReportAccessPointRequestResult_ov031_0220d984(7, (int)((char*)gAccessPointConnection_ov031_0224e53c + 0x2140), 0, 0x84f);
            break;
    }
}
