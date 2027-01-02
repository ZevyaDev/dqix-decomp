#include <globaldefs.h>

#if defined(jpn)
#define func_020ca3ec func_020cbeb8
#endif


extern "C" void func_020ca3ec(int arg0, void* arg1, int arg2);

struct Struct_020d5898 {
    int unknown_0_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    int unknown_8_;
    int unknown_c_;
};

extern "C" void func_020d5684(int, int, int, int, unsigned short, struct Struct_020d5898*);

// USA: StartWirelessExchange_020d5898
extern "C" ARM void StartWirelessExchange_020d5898(int callback, int receiveBuffer, int receiveBufferSize, int sendBuffer, unsigned short sendBufferSize, unsigned short arg5) {
    struct Struct_020d5898 parameterBlock;
    func_020ca3ec(0, &parameterBlock, 0x10);
    parameterBlock.unknown_0_ = 3;
    parameterBlock.unknown_4_ = arg5;
    parameterBlock.unknown_6_ = arg5;
    func_020d5684(callback, receiveBuffer, receiveBufferSize, sendBuffer, sendBufferSize, &parameterBlock);
}
