#include <globaldefs.h>

extern char gLocalWirelessLink_021015a0;

// USA: PickLocalWirelessHostChannel_0202d8e8
extern "C" ARM int PickLocalWirelessHostChannel_0202d8e8(void) {
    signed short channel;
    unsigned short channelMask;
    unsigned short channelCount;
    signed short i;
    unsigned short channelsToSkip;
    int randomState;

    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 1;
    channel = 0;
    channelCount = 0;
    i = 0;
    channelMask = *(unsigned short*)(&gLocalWirelessLink_021015a0 + 0xc);

    for (i = 0; i < 0x10; i++) {
        if (channelMask & (1 << i)) {
            channel = i + 1;
            channelCount = channelCount + 1;
        }
    }

    if (channelCount <= 1) {
        goto out;
    }

    randomState = *(int*)(&gLocalWirelessLink_021015a0 + 0x20);
    randomState = randomState * 0x10DCD + 0x3039;
    channelsToSkip = (unsigned short)((channelCount * (randomState & 0xff)) >> 8);
    *(int*)(&gLocalWirelessLink_021015a0 + 0x20) = randomState;

    for (i = 0; i < 0x10; i++) {
        if (channelMask & 1) {
            if (channelsToSkip == 0) {
                channel = i + 1;
                goto out;
            }
            channelsToSkip = channelsToSkip - 1;
        }
        channelMask >>= 1;
    }

    channel = 0;

out:
    return (*(unsigned short*)(&gLocalWirelessLink_021015a0 + 2) = channel);
}