#include <globaldefs.h>

extern char gLocalWirelessLink_021015a0;
extern "C" void SetLocalWirelessLinkError_0202c848(int);
extern "C" int MeasureNextWirelessChannel_0202d788(unsigned short);

struct Struct_0202d840 {
    unsigned short unknown_0_;
    unsigned short errorCode_2_;
    unsigned short unknown_4_[2];
    unsigned short channel_8_;
    unsigned short bratio_a_;
};

// USA: HandleWirelessChannelMeasurement_0202d840
extern "C" ARM void HandleWirelessChannelMeasurement_0202d840(struct Struct_0202d840* result) {
    if (result->errorCode_2_ != 0) {
        SetLocalWirelessLinkError_0202c848(result->errorCode_2_);
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        return;
    }
    unsigned short lowestBratio = *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x6);
    unsigned short bratio = result->bratio_a_;
    unsigned short channel = result->channel_8_;
    if (lowestBratio > bratio) {
        *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0x6) = bratio;
        *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xc) = 1 << (channel - 1);
    } else if (lowestBratio == bratio) {
        unsigned short var3 = *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xc);
        *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xc) = var3 | (1 << (channel - 1));
    }
    unsigned short nextChannel = (unsigned short)(channel + 1);
    int requestResult = MeasureNextWirelessChannel_0202d788(nextChannel);
    if (requestResult == 0x18) {
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 7;
        return;
    }
    if (requestResult != 2) {
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
    }
}
