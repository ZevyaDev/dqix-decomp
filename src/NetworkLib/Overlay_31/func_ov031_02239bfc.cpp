#include <globaldefs.h>

struct Struct_ov031_02239bfc {
    unsigned char unknown_0_[0x58];
    unsigned long randomValue_58_;
    unsigned short decidedChannel_5c_;
    unsigned short lowestBratio_5e_;
};

struct Struct_ov031_02290d18_19 {
    void (*unknown_0_)(int, const char*, ...);
    Struct_ov031_02239bfc* pWirelessSession_4_;
};

extern Struct_ov031_02290d18_19 gWirelessSessionContext_ov031_02290d18 __attribute__((aligned(4)));

extern "C" void GetMACAddress_020c99ac(void* macAddress);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" unsigned short MeasureNextWirelessChannel_ov031_02239cd4(unsigned short);

static inline unsigned long inline_0202d6c8() { return *(volatile unsigned long*)0x027ffc3c; }

// USA: func_ov031_02239bfc
extern "C" ARM int func_ov031_02239bfc(void) {
    unsigned short var0[3];
    GetMACAddress_020c99ac(var0);
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->randomValue_58_ = var0[0] + inline_0202d6c8() + var0[1] + var0[2];
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->randomValue_58_ = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->randomValue_58_ * 69069 + 12345;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->decidedChannel_5c_ = 0;
    gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->lowestBratio_5e_ = 101;
    SetWirelessState_ov031_02239368(3);
    unsigned short var1 = MeasureNextWirelessChannel_ov031_02239cd4(1);
    if (var1 == 0x18) {
        SetWirelessError_ov031_022393e4(0x18);
        SetWirelessState_ov031_02239368(9);
        return 0;
    }
    if (var1 == 2) return 1;
    SetWirelessError_ov031_022393e4(var1);
    SetWirelessState_ov031_02239368(9);
    return 0;
}
