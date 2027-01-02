#include <globaldefs.h>

extern "C" int func_020d4efc(int arg0);
extern "C" int ReleaseWirelessDriver_020d3fdc(void);
extern "C" int func_020d4ebc(int arg0);
extern "C" int func_020d6a84(int arg0, int arg1);
extern "C" int func_020d6950(int arg0, int arg1, int arg2, int arg3);
extern "C" int func_020d54d0(void* arg0, void* arg1, void* arg2, int arg3, unsigned short arg4);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void ReportAccessPointRequestResult_ov031_0220d984(int, void*, int, int);
extern "C" void func_ov031_0220e258(void*);

struct Struct_ov031_0220dc40 {
    unsigned short commandId_0_;
    unsigned short result_2_;
};

struct Struct_ov031_0220dc40_2 {
    char unknown_0_[0x2140];
    char accessPoint_2140_[0xc0];
    char securityKey_2200_[0x50];
    unsigned char unknown_2250_;
    unsigned char unknown_2251_;
    char unknown_2252_[0x12];
    unsigned int unknown_2264_;
    char unknown_2268_[0x18];
    short pendingRequest_2280_;
};

extern Struct_ov031_0220dc40_2* gAccessPointConnection_ov031_0224e53c;

// USA: func_ov031_0220dc40
extern "C" ARM void func_ov031_0220dc40(Struct_ov031_0220dc40* arg0) {
    int var0 = 0x14;
    switch (arg0->result_2_) {
    case 0:
        switch (arg0->commandId_0_) {
        case 3:
            var0 = func_020d4efc((int)func_ov031_0220dc40);
            break;
        case 4:
            switch (ReleaseWirelessDriver_020d3fdc()) {
            case 0:
                SetAccessPointConnectionState_ov031_0220da1c(1);
                ReportAccessPointRequestResult_ov031_0220d984(0, 0, 0, 0x663);
                return;
            case 4:
            default:
                SetAccessPointConnectionState_ov031_0220da1c(0xb);
                ReportAccessPointRequestResult_ov031_0220d984(7, 0, 0, 0x66c);
                return;
            }
        case 5:
            SetAccessPointConnectionState_ov031_0220da1c(3);
            ReportAccessPointRequestResult_ov031_0220d984(0, 0, 0, 0x673);
            return;
        case 6:
            var0 = func_020d4ebc((int)func_ov031_0220dc40);
            break;
        case 0x1d:
            var0 = func_020d6a84((int)func_ov031_0220dc40, 0);
            break;
        case 0x19: {
            Struct_ov031_0220dc40_2* var1 = gAccessPointConnection_ov031_0224e53c;
            var0 = func_020d6950((int)func_ov031_0220dc40, var1->unknown_2250_, var1->unknown_2251_, (int)var1->securityKey_2200_);
            break;
        }
        case 0x27: {
            Struct_ov031_0220dc40_2* var2 = gAccessPointConnection_ov031_0224e53c;
            unsigned int var3 = var2->unknown_2264_;
            unsigned short var4 = (var3 & 0xc0000) == 0xc0000 ? 1 : 0;
            var0 = func_020d54d0((void*)func_ov031_0220e258, var2->accessPoint_2140_, 0,
                                   (var3 & 0x30000) == 0x30000 ? 0 : 1, var4);
            break;
        }
        }
        switch (var0) {
        case 2:
            return;
        case 8:
            SetAccessPointConnectionState_ov031_0220da1c(0xc);
            ReportAccessPointRequestResult_ov031_0220d984(1, gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ == 5 ? gAccessPointConnection_ov031_0224e53c->accessPoint_2140_ : 0, 0, 0x6af);
            return;
        case 3:
        default:
            SetAccessPointConnectionState_ov031_0220da1c(0xb);
            ReportAccessPointRequestResult_ov031_0220d984(7, gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ == 5 ? gAccessPointConnection_ov031_0224e53c->accessPoint_2140_ : 0, 0, 0x6b8);
            return;
        }
    case 1:
        SetAccessPointConnectionState_ov031_0220da1c(0xc);
        ReportAccessPointRequestResult_ov031_0220d984(1, gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ == 5 ? gAccessPointConnection_ov031_0224e53c->accessPoint_2140_ : 0, 0, 0x6de);
        break;
    case 2:
    case 3:
    case 4:
    default:
        SetAccessPointConnectionState_ov031_0220da1c(0xb);
        ReportAccessPointRequestResult_ov031_0220d984(7, gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ == 5 ? gAccessPointConnection_ov031_0224e53c->accessPoint_2140_ : 0, 0, 0x6e8);
        break;
    }
}
