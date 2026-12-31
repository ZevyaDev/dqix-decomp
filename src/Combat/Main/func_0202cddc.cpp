#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);
extern "C" int GetWirelessChannelMask_020d4aa8(void);
extern "C" unsigned short func_020d4be8(void);

struct WirelessSearchSettings_02101680 {
    int pResultBuffer_0_;
    unsigned short resultBufferSize_4_;
    unsigned short channelMask_6_;
    unsigned short unknown_8_;
    unsigned char unknown_a_[6];
    unsigned short unknown_10_;
    unsigned short unknown_12_;
};
extern "C" int StartWirelessSearch_020d5340(int callback, struct WirelessSearchSettings_02101680* searchSettings);

extern unsigned char gLocalWirelessLink_021015a0[0xc];
extern struct WirelessSearchSettings_02101680 gWirelessSearchSettings_02101680;
extern int gWirelessScanBuffer_02101b80;
extern unsigned char data_02101694[0x20];
extern "C" void func_0202cefc(void);

// USA: StartWirelessChannelSearch_0202cddc
extern "C" ARM int StartWirelessChannelSearch_0202cddc(void) {
    int channelMask = GetWirelessChannelMask_020d4aa8();
    if (channelMask == 0x8000) {
        SetLocalWirelessLinkError_0202c848(3);
        return 0;
    }
    if (channelMask == 0) {
        SetLocalWirelessLinkError_0202c848(0x16);
        return 0;
    }

    unsigned short channel = *(unsigned short*)(gLocalWirelessLink_021015a0 + 8);
    if (channel == 0) {
        unsigned int previousChannelMask = gWirelessSearchSettings_02101680.channelMask_6_;
        unsigned int lowerBits = (~previousChannelMask) & (previousChannelMask - 1);
        unsigned int leadingZeros;
        asm {
            clz leadingZeros, lowerBits
        }
        unsigned int previousChannelIndex = 32 - leadingZeros;
        int nextChannel = previousChannelIndex + 1;
        unsigned int nextChannelMask;
        do {
            nextChannel = nextChannel + 1;
            if ((unsigned int)nextChannel > 0x10) nextChannel = 1;
            nextChannelMask = 1 << (nextChannel - 1);
        } while ((channelMask & nextChannelMask) == 0);
        gWirelessSearchSettings_02101680.channelMask_6_ = nextChannelMask;
    } else {
        gWirelessSearchSettings_02101680.channelMask_6_ = (unsigned short)(1 << (channel - 1));
    }

    gWirelessSearchSettings_02101680.unknown_8_ = func_020d4be8();
    gWirelessSearchSettings_02101680.pResultBuffer_0_ = (int)&gWirelessScanBuffer_02101b80;
    gWirelessSearchSettings_02101680.resultBufferSize_4_ = 0x400;
    gWirelessSearchSettings_02101680.unknown_10_ = 1;
    gWirelessSearchSettings_02101680.unknown_12_ = 0;
    VectorizedMemset(data_02101694, 0xff, 0x20);

    int result = StartWirelessSearch_020d5340((int)func_0202cefc, &gWirelessSearchSettings_02101680);
    if (result == 2) return 1;
    SetLocalWirelessLinkError_0202c848(result);
    return 0;
}
