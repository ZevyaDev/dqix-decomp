#include <globaldefs.h>

struct Struct_ov027_021db430 {
    unsigned char unknown_0_[0x50c];
    unsigned char isSending_50c_;
    unsigned char unknown_50d_[0x526 - 0x50d];
    unsigned short isShuttingDown_526_;
    unsigned short isSendEnabled_528_;
    unsigned short connectedMask_52a_;
};

struct Struct_ov027_021e33e0_2 {
    unsigned char unknown_0_[8];
    Struct_ov027_021db430* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_2 gMultibootWireless_ov027_021e33e0;

// USA: IsMultibootReadyToSend_ov027_021db430
extern "C" ARM int IsMultibootReadyToSend_ov027_021db430(void) {
    int isReadyToSend = 0;
    int isSendAllowed = 0;
    int isSendIdle = 0;
    Struct_ov027_021db430* wirelessWork = gMultibootWireless_ov027_021e33e0.pWirelessWork_8_;
    if (wirelessWork->isSendEnabled_528_ == 1 && wirelessWork->isSending_50c_ == 0) {
        isSendIdle = 1;
    }
    if (isSendIdle) {
        if (wirelessWork->isShuttingDown_526_ == 0) {
            isSendAllowed = 1;
        }
    }
    if (isSendAllowed) {
        if (wirelessWork->connectedMask_52a_ != 0) {
            isReadyToSend = 1;
        }
    }
    return isReadyToSend;
}
