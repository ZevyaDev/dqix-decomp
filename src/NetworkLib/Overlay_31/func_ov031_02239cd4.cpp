#include <globaldefs.h>

extern "C" int GetWirelessChannelMask_020d4aa8();
extern "C" void SetWirelessError_ov031_022393e4(int);
extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" void func_ov031_02239d70(void*);
extern "C" int func_ov031_02239e48(int, short);
typedef int (*Type_ov031_02239cd4)(int, unsigned short);

// USA: MeasureNextWirelessChannel_ov031_02239cd4
extern "C" ARM unsigned short MeasureNextWirelessChannel_ov031_02239cd4(unsigned short channel) {
    int channelMask = GetWirelessChannelMask_020d4aa8();
    if (channelMask == 0x8000) {
        SetWirelessError_ov031_022393e4(3);
        SetWirelessState_ov031_02239368(9);
        return 3;
    }
    if (channelMask == 0) {
        SetWirelessError_ov031_022393e4(22);
        SetWirelessState_ov031_02239368(9);
        return 24;
    }
    if (!(channelMask & (1 << (channel - 1)))) {
        do {
            ++channel;
            if (channel > 16) return 24;
        } while (!(channelMask & (1 << (channel - 1))));
    }
    return reinterpret_cast<Type_ov031_02239cd4>(func_ov031_02239e48)(reinterpret_cast<int>(func_ov031_02239d70), channel);
}
