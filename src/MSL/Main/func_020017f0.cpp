#include <globaldefs.h>

extern "C" void func_020017bc(int arg0, int* arg1);
extern "C" void ResetStreamBuffer_020017c0(void* stream);

struct Struct_020017f0 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 1;
};

struct Struct_020017f0_2 {
    int streamNumber_0_;
    int modeBits_4_;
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

// USA: WriteStreamBuffer_020017f0
extern "C" ARM int WriteStreamBuffer_020017f0(Struct_020017f0_2* stream, int* outWrittenByteCount) {
    int pendingByteCount = stream->pBufferPosition_24_ - stream->pBuffer_1c_;
    if (pendingByteCount != 0) {
        stream->bufferByteCount_28_ = pendingByteCount;
        if (!((Struct_020017f0*)&stream->modeBits_4_)->unknown_1_4_) {
            func_020017bc(stream->pBuffer_1c_, &stream->bufferByteCount_28_);
        }
        Type_020017f0 writeCallback = (Type_020017f0)stream->pWriteCallback_40_;
        int callbackResult = writeCallback(stream->streamNumber_0_, stream->pBuffer_1c_, &stream->bufferByteCount_28_, stream->callbackArgument_48_);
        if (outWrittenByteCount != 0) *outWrittenByteCount = stream->bufferByteCount_28_;
        if (callbackResult != 0) return callbackResult;
        stream->writtenByteCount_18_ += stream->bufferByteCount_28_;
    }
    ResetStreamBuffer_020017c0(stream);
    return 0;
}
