#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_02205ef8 {
    Struct_ov031_02205ef8* pNext_0_;
    unsigned short length_4_;
    unsigned short remotePort_6_;
    unsigned int remoteIPAddress_8_;
    unsigned char bytes_c_[1];
};

struct Struct_ov031_02205ef8_2 {
    char unknown_0_[0xfe];
    signed char isKeepingReadBytes_fe_;
    char unknown_ff_;
    Struct_ov031_02205ef8* pLastPacket_100_;
    Struct_ov031_02205ef8* volatile pFirstPacket_104_;
    unsigned short storedLength_108_;
    char unknown_10a_[2];
    BlockedContextList waitingContexts_10c_;
};

struct Struct_ov031_02205ef8_3 {
    char unknown_0_[0x64];
    Struct_ov031_02205ef8_2* pReceiveWorker_64_;
    char unknown_68_[8];
    volatile short stateFlags_70_;
};

struct Struct_ov031_02205ef8_4 {
    char unknown_0_[0x1c];
    void (*pIPStackFreeFunction_1c_)(void*);
};

extern Struct_ov031_02205ef8_4* gIPStackConfig_ov031_022496a4;
extern "C" int IsSocketInvalid_ov031_02207180(void*);

// USA: ReceiveUDPSocketData_ov031_02205ef8
extern "C" ARM int ReceiveUDPSocketData_ov031_02205ef8(Struct_ov031_02205ef8_3* socket, void* buffer, int bufferSize,
                                       unsigned short* outRemotePort, unsigned int* outRemoteIPAddress, int isBlocking) {
    Struct_ov031_02205ef8_2* receiveWorker;
    Struct_ov031_02205ef8* packet;
    int receiveResult;
    int priorState;
    receiveWorker = socket->pReceiveWorker_64_;
    packet = receiveWorker->pFirstPacket_104_;
    priorState = DisableIRQInterrupts();
    packet = receiveWorker->pFirstPacket_104_;
    if (packet == NULL) {
        int isWaitAllowed = isBlocking & 1;
        do {
            if (!isWaitAllowed) {
                receiveResult = -6;
                break;
            }
            BlockCurrentContext(&receiveWorker->waitingContexts_10c_);
            if (!IsSocketInvalid_ov031_02207180(socket)) {
                int isSocketOpen = 0;
                if (socket != NULL) isSocketOpen = (socket->stateFlags_70_ & 1) != 0;
                if (isSocketOpen) {
                    continue;
                }
            }
            receiveResult = -56;
            break;
        } while ((packet = receiveWorker->pFirstPacket_104_) == NULL);
    }
    if (packet != NULL) {
        if (bufferSize > packet->length_4_) {
            bufferSize = packet->length_4_;
        }
        VectorizedInvertedMemcpy(packet->bytes_c_, buffer, bufferSize);
        if (outRemotePort != NULL) {
            *outRemotePort = packet->remotePort_6_;
        }
        if (outRemoteIPAddress != NULL) {
            *outRemoteIPAddress = packet->remoteIPAddress_8_;
        }
        receiveResult = packet->length_4_;
        if (receiveWorker->isKeepingReadBytes_fe_ == 0) {
            receiveWorker->pFirstPacket_104_ = packet->pNext_0_;
            if (packet->pNext_0_ == NULL) {
                receiveWorker->pLastPacket_100_ = NULL;
            }
            gIPStackConfig_ov031_022496a4->pIPStackFreeFunction_1c_(packet);
            receiveWorker->storedLength_108_ -= receiveResult;
        }
    }
    SetIRQInterruptState(priorState);
    return receiveResult;
}
