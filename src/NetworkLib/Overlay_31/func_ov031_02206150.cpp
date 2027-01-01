#include <globaldefs.h>
#include <NitroSDK/Mutex.h>

struct Struct_ov031_02206150_2 {
    unsigned char unknown_0_[0xe0];
    Mutex mutex_e0_;
};
struct Struct_ov031_02206150 {
    unsigned char unknown_0_[0x68];
    Struct_ov031_02206150_2* pSendWorker_68_;
    unsigned char unknown_6c_[4];
    volatile short stateFlags_70_;
    signed char isBlocking_72_;
    signed char socketType_73_;
};
extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
extern "C" int QueueSocketDataForSending_ov031_02206264(Struct_ov031_02206150* socket, const unsigned char* bytes, int length, unsigned short remotePort, unsigned long remoteIPAddress, long isBlocking);

// USA: SendSocketData_ov031_02206150
extern "C" ARM int SendSocketData_ov031_02206150(Struct_ov031_02206150* socket, const unsigned char* bytes, int length, unsigned short remotePort, unsigned long remoteIPAddress, long flags) {
    Struct_ov031_02206150_2* sendWorker;
    int sendResult;
    int isBlocking;

    if (IsSocketInvalid_ov031_02207180(socket)) return -28;
    {
        int isSocketOpen = 0;
        if (socket != NULL) isSocketOpen = (socket->stateFlags_70_ & 1) != 0;
        if (!isSocketOpen) return -39;
    }
    {
        int isTCPSocket = 1;
        signed char socketType = socket->socketType_73_;
        if (socketType != 0 && socketType != 4) isTCPSocket = 0;
        if (isTCPSocket) {
            if (!(socket->stateFlags_70_ & 4) || (socket->stateFlags_70_ & 8)) return -56;
        }
    }
    sendWorker = socket->pSendWorker_68_;
    if ((flags & 4) || socket->isBlocking_72_ == 0) {
        if (!TryLockMutex(&sendWorker->mutex_e0_)) return -6;
        isBlocking = 0;
    } else {
        LockMutex(&sendWorker->mutex_e0_);
        isBlocking = 1;
    }
    sendResult = QueueSocketDataForSending_ov031_02206264(socket, bytes, length, remotePort, remoteIPAddress, isBlocking);
    UnlockMutex(&sendWorker->mutex_e0_);
    return sendResult;
}
