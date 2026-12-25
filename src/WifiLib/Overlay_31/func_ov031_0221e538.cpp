#include <globaldefs.h>

extern "C" int ReceiveSocketDataAndRemoteAddress_ov031_022072d0(int socket, void* buffer, int bufferSize, int flags, void* outRemoteAddress);

// USA: func_ov031_0221e538
extern "C" THUMB int func_ov031_0221e538(int arg0, void* arg1, int arg2, int arg3, unsigned char* arg4, int* arg5) {
    *arg4 = (unsigned char)*arg5;
    return ReceiveSocketDataAndRemoteAddress_ov031_022072d0(arg0, arg1, arg2, arg3, arg4);
}
