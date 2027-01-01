#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0220528c;
struct Struct_ov031_02206410_3 {
    unsigned char unknown_0_[0xf8];
    int sendBufferSize_f8_;
    unsigned char* pSendBuffer_fc_;
    unsigned short writeOffset_100_;
    unsigned char unknown_102_[0xa];
    Struct_ov031_0220528c* pSocket_10c_;
};
struct Struct_ov031_02206410 {
    unsigned char unknown_0_[0xa];
    unsigned short localPort_a_;
    unsigned char unknown_c_[0x5c];
    Struct_ov031_02206410_3* pSendWorker_68_;
    unsigned char unknown_6c_[7];
    signed char socketType_73_;
    unsigned short localPort_74_;
    unsigned short remotePort_76_;
    void* remoteIPAddress_78_;
};
struct Struct_ov031_02206410_2 {
    unsigned char unknown_0_[0xd];
    unsigned char flags_d_;
    unsigned char unknown_e_[2];
    void* pFirstSegment_10_;
    int firstSegmentLength_14_;
    void* pSecondSegment_18_;
    int secondSegmentLength_1c_;
    unsigned short endOffset_20_;
    unsigned char unknown_22_[2];
    unsigned short localPort_24_;
    unsigned short remotePort_26_;
    void* remoteIPAddress_28_;
};
extern "C" void* CreateSocketCommand_ov031_02205134(void*, void*, int);
extern "C" int SendCommandToSendWorker_ov031_0220528c(Struct_ov031_0220528c*, void*);
extern "C" unsigned short ChooseUnusedLocalPort_ov031_02203078();
extern "C" void func_ov031_02206584();

// USA: QueueSocketSendCommand_ov031_02206410
extern "C" ARM int QueueSocketSendCommand_ov031_02206410(Struct_ov031_02206410* socket, const unsigned char* bytes, int length, int writeOffset, unsigned short remotePort, void* remoteIPAddress, int isBlocking) {
    Struct_ov031_02206410_3* sendWorker = socket->pSendWorker_68_;
    Struct_ov031_02206410_2* command = (Struct_ov031_02206410_2*)CreateSocketCommand_ov031_02205134((void*)func_ov031_02206584, sendWorker->pSocket_10c_, isBlocking);
    if (!command) return -33;
    if ((isBlocking & 1) && socket->socketType_73_ != 1) command->flags_d_ = 3;
    else command->flags_d_ = 0;
    unsigned char* sendBuffer = sendWorker->pSendBuffer_fc_;
    int sendBufferSize = sendWorker->sendBufferSize_f8_;
    int unwrappedEndOffset = writeOffset + length;
    if (unwrappedEndOffset < sendBufferSize) {
        command->pFirstSegment_10_ = sendBuffer + writeOffset;
        command->firstSegmentLength_14_ = length;
        command->pSecondSegment_18_ = 0;
        writeOffset = unwrappedEndOffset;
        command->secondSegmentLength_1c_ = 0;
    } else {
        command->pFirstSegment_10_ = sendBuffer + writeOffset;
        command->firstSegmentLength_14_ = sendBufferSize - writeOffset;
        command->pSecondSegment_18_ = sendBuffer;
        writeOffset = length - command->firstSegmentLength_14_;
        command->secondSegmentLength_1c_ = writeOffset;
        VectorizedInvertedMemcpy(bytes + command->firstSegmentLength_14_, command->pSecondSegment_18_, writeOffset);
    }
    VectorizedInvertedMemcpy(bytes, command->pFirstSegment_10_, command->firstSegmentLength_14_);
    unsigned short priorWriteOffset = sendWorker->writeOffset_100_;
    command->endOffset_20_ = writeOffset;
    sendWorker->writeOffset_100_ = command->endOffset_20_;
    if (socket->socketType_73_ == 1) {
        if (socket->localPort_74_ == 0) {
            socket->localPort_74_ = ChooseUnusedLocalPort_ov031_02203078();
            socket->localPort_a_ = socket->localPort_74_;
        }
        command->localPort_24_ = socket->localPort_74_;
        if (socket->remoteIPAddress_78_ == 0 || remoteIPAddress != 0) {
            command->remoteIPAddress_28_ = remoteIPAddress;
            command->remotePort_26_ = remotePort;
        } else {
            command->remoteIPAddress_28_ = socket->remoteIPAddress_78_;
            command->remotePort_26_ = socket->remotePort_76_;
        }
    } else command->remoteIPAddress_28_ = 0;
    if (SendCommandToSendWorker_ov031_0220528c(sendWorker->pSocket_10c_, command)) {
        length = 0;
        sendWorker->writeOffset_100_ = priorWriteOffset;
    }
    return length;
}
