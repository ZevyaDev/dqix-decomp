#include <globaldefs.h>

struct WirelessSearchSettings_02101680 { void* unknown_0_; unsigned short resultBufferSize_4_; unsigned short channelMask_6_; };
struct Struct_ov031_0220defc {
    short unknown_0_; unsigned short result_2_; int unknown_4_;
    unsigned short unknown_8_, unknown_a_, unknown_c_;
    unsigned short foundAccessPointCount_e_;
    int pFoundAccessPoints_10_[16]; unsigned short signalStrengths_50_[16];
};
struct Struct_ov031_0220defc_2 {
    unsigned char unknown_0_[0x2260]; int state_2260_; unsigned int unknown_2264_;
    unsigned char unknown_2268_[0x18]; short pendingRequest_2280_;
    unsigned short unknown_2282_; unsigned int unknown_2284_;
    WirelessSearchSettings_02101680 searchSettings_2288_;
};
extern Struct_ov031_0220defc_2* gAccessPointConnection_ov031_0224e53c;
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" int ReportAccessPointRequestResult_ov031_0220d984(int, int, int, int);
extern "C" void InvalidateDataCacheRange(const void*, unsigned int);
extern "C" void StoreFoundAccessPoint_ov031_0220ec5c(int, unsigned short);
extern "C" void CallAccessPointRequestCallback_ov031_0220d9c8(short, short, int, int, int);
extern "C" unsigned int CountSetBits_ov031_0220db38(unsigned int);
extern "C" unsigned int CountLeadingZeros_ov031_0220db64(unsigned int);
extern "C" int FindNextSearchChannel_ov031_0220d8f4(unsigned short);
extern "C" int StartWirelessSearch_020d5340(int, WirelessSearchSettings_02101680*);
extern "C" int StopWirelessSearch_020d5490(int);
extern "C" int ResetAccessPointWireless_ov031_0220db6c();
extern "C" void func_ov031_0220e1e0(Struct_ov031_0220defc*);

// USA: func_ov031_0220defc
extern "C" ARM void func_ov031_0220defc(Struct_ov031_0220defc* arg0) {
    int var0 = 20;
    switch (arg0->result_2_) {
    case 0:
        if (gAccessPointConnection_ov031_0224e53c->state_2260_ == 5) {
            SetAccessPointConnectionState_ov031_0220da1c(6);
            ReportAccessPointRequestResult_ov031_0220d984(0, 0, 0, 0x704);
        }
        switch (gAccessPointConnection_ov031_0224e53c->state_2260_) {
        case 6:
            gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ = 7;
            if (arg0->unknown_8_ == 5) {
                InvalidateDataCacheRange(gAccessPointConnection_ov031_0224e53c->searchSettings_2288_.unknown_0_,
                                        gAccessPointConnection_ov031_0224e53c->searchSettings_2288_.resultBufferSize_4_);
                int var1 = 0;
                if ((int)arg0->foundAccessPointCount_e_ > 0) {
                    do {
                        StoreFoundAccessPoint_ov031_0220ec5c(arg0->pFoundAccessPoints_10_[var1], arg0->signalStrengths_50_[var1]);
                        CallAccessPointRequestCallback_ov031_0220d9c8(7, 0, arg0->pFoundAccessPoints_10_[var1], (int)arg0, 0x71a);
                        ++var1;
                    } while (var1 < arg0->foundAccessPointCount_e_);
                }
            }
            {
                unsigned int var2 = gAccessPointConnection_ov031_0224e53c->unknown_2264_;
                if ((var2 & 0xc00000) == 0xc00000) {
                    unsigned int var3 = CountSetBits_ov031_0220db38(var2 & 0x3ffe);
                    if (var3 != 0) {
                        unsigned int var4 = gAccessPointConnection_ov031_0224e53c->unknown_2284_;
                        if (var4 % var3 == 0)
                            CallAccessPointRequestCallback_ov031_0220d9c8(8, 0, var4, 0, 0x728);
                    }
                }
                int var5 = FindNextSearchChannel_ov031_0220d8f4(32 - CountLeadingZeros_ov031_0220db64(arg0->unknown_a_));
                gAccessPointConnection_ov031_0224e53c->searchSettings_2288_.channelMask_6_ = (1 << var5) >> 1;
            }
            InvalidateDataCacheRange(gAccessPointConnection_ov031_0224e53c->searchSettings_2288_.unknown_0_,
                                    gAccessPointConnection_ov031_0224e53c->searchSettings_2288_.resultBufferSize_4_);
            ++gAccessPointConnection_ov031_0224e53c->unknown_2284_;
            var0 = StartWirelessSearch_020d5340((int)func_ov031_0220defc, &gAccessPointConnection_ov031_0224e53c->searchSettings_2288_);
            break;
        case 7:
            var0 = StopWirelessSearch_020d5490((int)func_ov031_0220e1e0);
            break;
        case 13:
            ResetAccessPointWireless_ov031_0220db6c();
            return;
        }
        switch (var0) {
        case 2:
            return;
        case 8:
            SetAccessPointConnectionState_ov031_0220da1c(12);
            ReportAccessPointRequestResult_ov031_0220d984(1, 0, 0, 0x753);
            return;
        case 3:
        default:
            SetAccessPointConnectionState_ov031_0220da1c(11);
            ReportAccessPointRequestResult_ov031_0220d984(7, 0, 0, 0x75c);
            return;
        }
        break;
    case 1:
        ResetAccessPointWireless_ov031_0220db6c();
        return;
    case 2:
    case 3:
    case 4:
    default:
        SetAccessPointConnectionState_ov031_0220da1c(11);
        ReportAccessPointRequestResult_ov031_0220d984(7, 0, 0, 0x76d);
        return;
    }
}
