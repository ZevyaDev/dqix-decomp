#include <globaldefs.h>

extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);
struct Struct_ov031_02206fa4;
extern "C" int GetReadableSocketDataLength_ov031_02207074(Struct_ov031_02206fa4* socket);
extern "C" int GetFreeSendBufferLength_ov031_022063ec(void* socket);

struct Struct_ov031_02206fa4_2 {
    char unknown_0_[8];
    unsigned char state_8_;
    char unknown_9_[0x70 - 9];
    volatile short stateFlags_70_;
    char unknown_72_;
    signed char socketType_73_;
};

// USA: PollSocketEvents_ov031_02206fa4
extern "C" ARM int PollSocketEvents_ov031_02206fa4(Struct_ov031_02206fa4_2* socket) {
    int events = 0;
    if (IsSocketInvalid_ov031_02207180(socket)) {
        events |= 0x80;
        goto end;
    }

    if (socket->stateFlags_70_ & 0x40) events |= 0x20;
    signed char socketType = socket->socketType_73_;
    if (socketType == 1 || (socket->stateFlags_70_ & 4)) {
        unsigned int priorState = DisableIRQInterrupts();
        if (GetReadableSocketDataLength_ov031_02207074((Struct_ov031_02206fa4*)socket) > 0) events |= 1;
        if (GetFreeSendBufferLength_ov031_022063ec(socket) > 0) events |= 8;
        SetIRQInterruptState(priorState);
    }

    {
        signed char currentSocketType = socket->socketType_73_;
        int isTCPSocket = 1;
        if (currentSocketType != 0 && currentSocketType != 4) isTCPSocket = 0;
        if (!isTCPSocket) goto end;
    }

    if ((socket->stateFlags_70_ & 4) && (socket->state_8_ != 4)) {
        if (!(events & 1)) {
            socket->stateFlags_70_ = socket->stateFlags_70_ & ~6;
        }
    }

    if (socket->stateFlags_70_ & 2) goto end;
    if (!(socket->stateFlags_70_ & 4)) events |= 0x40;
end:
    return events;
}
