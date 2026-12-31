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

// USA: func_ov031_02205cc4
extern "C" ARM int func_ov031_02205cc4(Struct_ov031_0220527c* arg0, unsigned int arg1, unsigned int arg2, unsigned int arg3, unsigned int arg4) {
    Struct_ov031_02205cc4* var0 = (Struct_ov031_02205cc4*)CreateSocketCommand_ov031_02205134(&func_ov031_02205d10, arg0, 1);
    var0->pBuffer_10_ = arg1;
    var0->bufferSize_14_ = arg2;
    var0->pOutRemotePort_18_ = arg3;
    var0->pOutRemoteIPAddress_1c_ = arg4;
    return SendCommandToReceiveWorker_ov031_0220527c(arg0, var0);
}
