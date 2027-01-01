#include <globaldefs.h>

typedef void (*Type_ov031_0220ef9c)(void*, void*, void*, unsigned short);

struct Struct_ov031_0224e540_2 {
    char unknown_0_[0x28];
    Type_ov031_0220ef9c pReceiveCallback_28_;
};

extern struct Struct_ov031_0224e540_2 gIsWirelessSendInitialized_ov031_0224e540;

// USA: PassFrameToReceiveCallback_ov031_0220ef9c
extern "C" ARM void PassFrameToReceiveCallback_ov031_0220ef9c(char *receiveBuffer) {
    Type_ov031_0220ef9c receiveCallback = gIsWirelessSendInitialized_ov031_0224e540.pReceiveCallback_28_;
    if (receiveCallback == 0) {
        return;
    }
    unsigned short frameBodyLength = *(unsigned short*)(receiveBuffer + 0x6);
    receiveCallback(receiveBuffer + 0x1e, receiveBuffer + 0x18, receiveBuffer + 0x2c, frameBodyLength);
}
