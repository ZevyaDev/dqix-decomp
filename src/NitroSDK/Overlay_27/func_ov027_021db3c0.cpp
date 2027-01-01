#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" int GetWirelessChannelMask_020d4aa8(void);

struct Struct_ov027_021db3c0 {
    unsigned char unknown_0_[4];
    unsigned short channel_4_;
};

// USA: AdvanceMultibootSearchChannel_ov027_021db3c0
extern "C" ARM int AdvanceMultibootSearchChannel_ov027_021db3c0(Struct_ov027_021db3c0* searchSettings) {
    unsigned int channelMask = GetWirelessChannelMask_020d4aa8();
    if (channelMask == 0) return 0;
    unsigned short checkedCount = 0;
    unsigned short previousChannel = searchSettings->channel_4_;
    unsigned short nextChannel = previousChannel;
    do {
        if ((channelMask & (1 << (nextChannel - 1))) && previousChannel != nextChannel) {
            searchSettings->channel_4_ = nextChannel;
            goto found;
        }
        checkedCount = checkedCount + 1;
        nextChannel = (nextChannel == 16) ? 1 : nextChannel + 1;
    } while (checkedCount < 16);
found:
    return 1;
}
