#include <globaldefs.h>

extern int func_ov031_02205d10;
extern "C" void* CreateSocketCommand_ov031_02205134(void*, void*, int);
struct Struct_ov031_0220527c;
extern "C" int SendCommandToReceiveWorker_ov031_0220527c(Struct_ov031_0220527c*, void*);

struct Struct_ov031_02205cc4 {
    char unknown_0_[0x10];
    unsigned int pBuffer_10_;
    unsigned int bufferSize_14_;
    unsigned int pOutRemotePort_18_;
    unsigned int pOutRemoteIPAddress_1c_;
};

// USA: SendSocketReceiveCommand_ov031_02205cc4
extern "C" ARM int SendSocketReceiveCommand_ov031_02205cc4(Struct_ov031_0220527c* socket, unsigned int buffer, unsigned int bufferSize, unsigned int outRemotePort, unsigned int outRemoteIPAddress) {
    Struct_ov031_02205cc4* command = (Struct_ov031_02205cc4*)CreateSocketCommand_ov031_02205134(&func_ov031_02205d10, socket, 1);
    command->pBuffer_10_ = buffer;
    command->bufferSize_14_ = bufferSize;
    command->pOutRemotePort_18_ = outRemotePort;
    command->pOutRemoteIPAddress_1c_ = outRemoteIPAddress;
    return SendCommandToReceiveWorker_ov031_0220527c(socket, command);
}
