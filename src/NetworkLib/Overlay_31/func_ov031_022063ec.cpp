#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
void SetIRQInterruptState(int state);

struct BlockedContextList;
void BlockCurrentContext(BlockedContextList* p);

struct Struct_ov031_02206368 {
    char unknown_0_[0x100];
    unsigned short writeOffset_100_;
    char unknown_102_[0x104 - 0x100 - 2];
    char waitingContexts_104_;
};

struct Struct_ov031_02206368_2 {
    char unknown_0_[0x68];
    Struct_ov031_02206368* pSendWorker_68_;
};

extern "C" ARM int GetFreeSendBufferLength_ov031_022063ec(Struct_ov031_02206368_2* socket);

// USA: FindFreeSendBufferSpace_ov031_02206368
extern "C" ARM int FindFreeSendBufferSpace_ov031_02206368(Struct_ov031_02206368_2* socket, int length, int minimumLength, int* outWriteOffset, int isBlocking) {
    Struct_ov031_02206368* sendWorker = socket->pSendWorker_68_;
    if (minimumLength > length) {
        minimumLength = length;
    }
    unsigned int priorState = DisableIRQInterrupts();
    int freeLength;
    int isWaitAllowed = isBlocking & 1;
    for (;;) {
        freeLength = GetFreeSendBufferLength_ov031_022063ec(socket);
        if (freeLength >= minimumLength) {
            *outWriteOffset = sendWorker->writeOffset_100_;
            if (freeLength >= length) {
                freeLength = length;
            }
            break;
        }
        if (!isWaitAllowed) {
            freeLength = 0;
            break;
        }
        BlockCurrentContext((BlockedContextList*)&sendWorker->waitingContexts_104_);
    }
    SetIRQInterruptState(priorState);
    return freeLength;
}
