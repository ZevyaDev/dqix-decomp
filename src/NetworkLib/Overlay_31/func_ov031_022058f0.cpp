#include <globaldefs.h>
#include <NitroSDK/Mutex.h>
#include <NitroSDK/Interrupts.h>

struct Struct_ov031_022058f0_2 {
    char unknown_0_[0xe0];
    Mutex mutex_e0_;
};
struct Struct_ov031_022058f0 {
    char unknown_0_[0x64];
    Struct_ov031_022058f0_2* pReceiveWorker_64_;
    char unknown_68_[8];
    volatile short stateFlags_70_;
    signed char isBlocking_72_;
    signed char socketType_73_;
};
extern "C" int IsSocketInvalid_ov031_02207180(void*);
extern "C" int ReceiveSocketDataByType_ov031_02205a38(Struct_ov031_022058f0*, int, int, int, int, int, int);

enum { Enum_ov031_022058f0_1 = 1 };

// USA: ReceiveSocketData_ov031_022058f0
extern "C" ARM int ReceiveSocketData_ov031_022058f0(Struct_ov031_022058f0* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress, int flags) {
    Struct_ov031_022058f0_2* receiveWorker;
    int isBlocking;
    int isSocketOpen;
    signed char socketType;
    int isTCPSocket;
    int receiveResult;

    if (IsSocketInvalid_ov031_02207180(socket)) return -28;
    if ((flags & 4) || socket->isBlocking_72_ == 0) {
        if (socket->socketType_73_ == 4) return -28;
        isBlocking = 0;
    } else {
        if (GetProcessorMode() == 0x12) return -28;
        isBlocking = Enum_ov031_022058f0_1;
    }
    isSocketOpen = 0;
    if (socket != NULL) isSocketOpen = (socket->stateFlags_70_ & 1) != 0;
    if (!isSocketOpen) return -39;
    socketType = socket->socketType_73_;
    isTCPSocket = 1;
    if (socketType != 0 && socketType != 4) isTCPSocket = 0;
    if (isTCPSocket) {
        if (!(socket->stateFlags_70_ & 4) || (socket->stateFlags_70_ & 8)) return -56;
    }
    receiveWorker = socket->pReceiveWorker_64_;
    if (!(isBlocking & Enum_ov031_022058f0_1)) {
        if (!TryLockMutex(&receiveWorker->mutex_e0_)) return -6;
    } else {
        LockMutex(&receiveWorker->mutex_e0_);
    }
    receiveResult = ReceiveSocketDataByType_ov031_02205a38(socket, buffer, bufferSize, outRemotePort, outRemoteIPAddress, isBlocking, flags);
    UnlockMutex(&receiveWorker->mutex_e0_);
    return receiveResult;
}
