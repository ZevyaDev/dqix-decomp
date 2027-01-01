#include <globaldefs.h>

struct Struct_ov031_02206264_3 {
    unsigned char unknown_0_[0x48];
    int packetBufferSize_48_;
};
struct Struct_ov031_02206264 {
    unsigned char unknown_0_[0x10c];
    Struct_ov031_02206264_3* pSocket_10c_;
};
struct Struct_ov031_02206264_2 {
    unsigned char unknown_0_[0x68];
    Struct_ov031_02206264* pSendWorker_68_;
    unsigned char unknown_6c_[7];
    signed char socketType_73_;
};
extern "C" int FindFreeSendBufferSpace_ov031_02206368(Struct_ov031_02206264_2* socket, int length, int minimumLength, int* outWriteOffset, int isBlocking);
extern "C" int QueueSocketSendCommand_ov031_02206410(Struct_ov031_02206264_2* socket, const unsigned char* bytes, int length, int writeOffset, unsigned short remotePort, unsigned int remoteIPAddress, int isBlocking);

// USA: QueueSocketDataForSending_ov031_02206264
extern "C" ARM int QueueSocketDataForSending_ov031_02206264(Struct_ov031_02206264_2* socket, const unsigned char* bytes, int length, unsigned short remotePort, unsigned int remoteIPAddress, int isBlocking) {
    int partLength;
    int queuedLength = 0;
    int packetBufferSize = socket->pSendWorker_68_->pSocket_10c_->packetBufferSize_48_;
    int minimumLength;
    int writeOffset;

    if (socket->socketType_73_ == 1) {
        if (length > packetBufferSize - 42) return queuedLength - 35;
        minimumLength = length;
    } else {
        minimumLength = packetBufferSize - 54;
        if (length <= minimumLength) minimumLength = length;
    }
    while (length > 0) {
        partLength = FindFreeSendBufferSpace_ov031_02206368(socket, length, minimumLength, &writeOffset, isBlocking);
        if (partLength > 0) {
            if (QueueSocketSendCommand_ov031_02206410(socket, bytes, partLength, writeOffset, remotePort, remoteIPAddress, isBlocking) <= 0) return -6;
            bytes += partLength;
            length -= partLength;
            queuedLength += partLength;
        }
        if (!(isBlocking & 1)) {
            if (partLength > 0) break;
            return -6;
        }
    }
    return queuedLength;
}
