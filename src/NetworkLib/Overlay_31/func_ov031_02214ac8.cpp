#include <globaldefs.h>

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);

struct Struct_ov031_02214ac8_2 {
    char unknown_0_[0x16];
    unsigned short channelMask_16_;
};

struct Struct_ov031_02214ac8 {
    char unknown_0_[0xd00];
    Struct_ov031_02214ac8_2 searchState_d00_;
};

// USA: MarkBlankSSIDChannel_ov031_02214ac8
extern "C" ARM void* MarkBlankSSIDChannel_ov031_02214ac8(unsigned short channelNumber) {
    unsigned int limitedChannelNumber = channelNumber;
    Struct_ov031_02214ac8* connectionData = (Struct_ov031_02214ac8*)GetWifiConnectionBuffer_ov031_022133f8(0x10);
    Struct_ov031_02214ac8_2* searchState = &connectionData->searchState_d00_;
    if (limitedChannelNumber > 13) limitedChannelNumber = 13;
    searchState->channelMask_16_ |= 1U << (limitedChannelNumber - 1);
    return searchState;
}
