#include <globaldefs.h>

struct Struct_ov031_0220527c;
struct Struct_ov031_02205814_2 {
    char unknown_0_[0x64];
    void* unknown_64_;
    char unknown_68_[8];
    short stateFlags_70_;
    signed char isBlocking_72_;
    signed char unknown_73_;
    unsigned short localPort_74_;
    unsigned short remotePort_76_;
    unsigned int remoteIPAddress_78_;
};
struct Struct_ov031_02205814 {
    char unknown_0_[0x10];
    unsigned short localPort_10_;
    unsigned short remotePort_12_;
    unsigned int remoteIPAddress_14_;
};
extern "C" void* CreateSocketCommand_ov031_02205134(void*, void*, int);
extern "C" int SendCommandToReceiveWorker_ov031_0220527c(Struct_ov031_0220527c*, void*);
extern "C" int func_ov031_0220586c(void*);

// USA: SendSocketConnectCommand_ov031_02205814
extern "C" ARM int SendSocketConnectCommand_ov031_02205814(Struct_ov031_02205814_2* socket) {
    Struct_ov031_02205814* command = (Struct_ov031_02205814*)CreateSocketCommand_ov031_02205134((void*)func_ov031_0220586c, socket, socket->isBlocking_72_);
    if (!command) return -33;
    command->localPort_10_ = socket->localPort_74_;
    command->remotePort_12_ = socket->remotePort_76_;
    command->remoteIPAddress_14_ = socket->remoteIPAddress_78_;
    socket->stateFlags_70_ |= 2;
    return SendCommandToReceiveWorker_ov031_0220527c((Struct_ov031_0220527c*)socket, command);
}
