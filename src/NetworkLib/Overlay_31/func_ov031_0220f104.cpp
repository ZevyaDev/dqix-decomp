#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Mutex.h"
#include "NitroSDK/Memory.h"
struct Struct_ov031_0220f104 {
    char unknown_0_[0xf00];
    char sendBuffer_f00_[0x1360];
    int state_2260_;
    char unknown_2264_[7];
    unsigned char isResetting_226b_;
};
struct Struct_ov031_0224e540_4 { char unknown_0_[0x24]; int sendResultCode_24_; };
extern "C" Struct_ov031_0220f104* GetAccessPointConnection_ov031_0220d60c();
extern "C" int func_020d5bfc(int, void*, void*, unsigned int);
extern Mutex gWirelessSendMutex_ov031_0224e54c;
extern BlockedContextList gWirelessSendWaitList_ov031_0224e544;
extern Struct_ov031_0224e540_4 gIsWirelessSendInitialized_ov031_0224e540;
extern "C" void func_ov031_0220f28c();
// USA: SendFrameThroughAccessPoint_ov031_0220f104
extern "C" ARM int SendFrameThroughAccessPoint_ov031_0220f104(void* destinationMACAddress, void* frameBody, unsigned int frameBodyLength, void* secondPayload, int secondLength) {
    int priorState = DisableIRQInterrupts();
    if (!GetAccessPointConnection_ov031_0220d60c()) {
        SetIRQInterruptState(priorState);
        return -1;
    }
    int totalLength;
    LockMutex(&gWirelessSendMutex_ov031_0224e54c);
    Struct_ov031_0220f104* connection = GetAccessPointConnection_ov031_0220d60c();
    if (!connection) {
        UnlockMutex(&gWirelessSendMutex_ov031_0224e54c);
        SetIRQInterruptState(priorState);
        return -1;
    }
    if (connection->state_2260_ != 9 || connection->isResetting_226b_ == 1) {
        UnlockMutex(&gWirelessSendMutex_ov031_0224e54c);
        SetIRQInterruptState(priorState);
        return -4;
    }
    VectorizedInvertedMemcpy(frameBody, connection->sendBuffer_f00_, frameBodyLength);
    if (secondLength > 0) VectorizedInvertedMemcpy(secondPayload, connection->sendBuffer_f00_ + frameBodyLength, secondLength);
    totalLength = frameBodyLength + secondLength;
    switch (func_020d5bfc((int)func_ov031_0220f28c, destinationMACAddress, connection->sendBuffer_f00_, (unsigned short)totalLength)) {
    case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: default:
        UnlockMutex(&gWirelessSendMutex_ov031_0224e54c);
        SetIRQInterruptState(priorState);
        return -5;
    case 2:
        break;
    }
    BlockCurrentContext(&gWirelessSendWaitList_ov031_0224e544);
    switch (gIsWirelessSendInitialized_ov031_0224e540.sendResultCode_24_) {
    case 0:
        break;
    case 1:
    default:
        UnlockMutex(&gWirelessSendMutex_ov031_0224e54c);
        SetIRQInterruptState(priorState);
        return -5;
    }
    UnlockMutex(&gWirelessSendMutex_ov031_0224e54c);
    SetIRQInterruptState(priorState);
    return totalLength;
}
