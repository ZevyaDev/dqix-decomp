#include <globaldefs.h>

extern "C" void func_020017bc(int arg0, int* arg1);
extern "C" void ResetStreamBuffer_020017c0(void* stream);

struct Struct_020017f0 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 1;
};

struct Struct_020017f0_2 {
    int unknown_0_;
    int unknown_4_;
    char unknown_8_[0x10];
    int writtenByteCount_18_;
    int pBuffer_1c_;
    char unknown_20_[0x4];
    int pBufferPosition_24_;
    int bufferByteCount_28_;
    char unknown_2c_[0x14];
    void* pWriteCallback_40_;
    char unknown_44_[0x4];
    int callbackArgument_48_;
};

typedef int (*Type_020017f0)(int, int, int*, int);

// USA: func_020017f0
extern "C" ARM int func_020017f0(Struct_020017f0_2* arg0, int* arg1) {
    int var0 = arg0->pBufferPosition_24_ - arg0->pBuffer_1c_;
    if (var0 != 0) {
        arg0->bufferByteCount_28_ = var0;
        if (!((Struct_020017f0*)&arg0->unknown_4_)->unknown_1_4_) {
            func_020017bc(arg0->pBuffer_1c_, &arg0->bufferByteCount_28_);
        }
        Type_020017f0 var1 = (Type_020017f0)arg0->pWriteCallback_40_;
        int var2 = var1(arg0->unknown_0_, arg0->pBuffer_1c_, &arg0->bufferByteCount_28_, arg0->callbackArgument_48_);
        if (arg1 != 0) *arg1 = arg0->bufferByteCount_28_;
        if (var2 != 0) return var2;
        arg0->writtenByteCount_18_ += arg0->bufferByteCount_28_;
    }
    ResetStreamBuffer_020017c0(arg0);
    return 0;
}
