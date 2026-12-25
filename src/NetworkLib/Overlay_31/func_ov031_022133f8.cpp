#include <globaldefs.h>

extern "C" ARM void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);

// USA: GetBlankSSIDChannelIndex_ov031_02214afc
extern "C" ARM int GetBlankSSIDChannelIndex_ov031_02214afc(int channelOrdinal) {
    unsigned char* searchState = (unsigned char*)GetWifiConnectionBuffer_ov031_022133f8(0x10) + 0xd00;
    unsigned char channelIndex;
    unsigned char markedChannelCount;
    unsigned short channelMask = *(unsigned short*)(searchState + 0x16);
    if (channelMask == 0) {
        return -1;
    }
    channelIndex = 0;
    markedChannelCount = channelIndex;
    do {
        if (channelMask & (1 << channelIndex)) {
            if (markedChannelCount == channelOrdinal) {
                return (signed char)channelIndex;
            }
            markedChannelCount++;
        }
        channelIndex++;
    } while (channelIndex < 13);
    return -1;
}
