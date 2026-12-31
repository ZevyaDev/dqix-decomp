#include <globaldefs.h>

struct Struct_020017c0 {
    unsigned char unknown_0_[0x18];
    int writtenByteCount_18_;
    int pBuffer_1c_;
    int bufferSize_20_;
    int pBufferPosition_24_;
    int bufferByteCount_28_;
    int bufferAlignmentMask_2c_;
    unsigned char unknown_30_[4];
    int bufferStartByteCount_34_;
};

// USA: ResetStreamBuffer_020017c0
extern "C" ARM void ResetStreamBuffer_020017c0(Struct_020017c0* stream) {
    stream->pBufferPosition_24_ = stream->pBuffer_1c_;
    stream->bufferByteCount_28_ = stream->bufferSize_20_;
    stream->bufferByteCount_28_ = stream->bufferByteCount_28_ - (stream->writtenByteCount_18_ & stream->bufferAlignmentMask_2c_);
    stream->bufferStartByteCount_34_ = stream->writtenByteCount_18_;
}
