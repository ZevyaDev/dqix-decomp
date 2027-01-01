#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02206758 {
    char unknown_0_[0x10];
    char* pChunk_10_;
    int chunkSize_14_;
    char* pWrappedChunk_18_;
    int wrappedChunkSize_1c_;
};

// USA: TakeQueuedSendBytes_ov031_02206758
extern "C" ARM int TakeQueuedSendBytes_ov031_02206758(char* outBytes, int lengthLimit, Struct_ov031_02206758* command) {
    int chunkLength = command->chunkSize_14_;
    int wrappedChunkLength = command->wrappedChunkSize_1c_;
    if (chunkLength > lengthLimit) {
        chunkLength = lengthLimit;
        wrappedChunkLength = 0;
    } else {
        int remainingLength = lengthLimit - chunkLength;
        if (wrappedChunkLength > remainingLength) {
            wrappedChunkLength = remainingLength;
        }
    }
    if (chunkLength > 0) {
        VectorizedInvertedMemcpy(command->pChunk_10_, outBytes, chunkLength);
        command->pChunk_10_ += chunkLength;
        command->chunkSize_14_ -= chunkLength;
    }
    if (wrappedChunkLength > 0) {
        VectorizedInvertedMemcpy(command->pWrappedChunk_18_, outBytes + chunkLength, wrappedChunkLength);
        command->pWrappedChunk_18_ += wrappedChunkLength;
        command->wrappedChunkSize_1c_ -= wrappedChunkLength;
    }
    return chunkLength + wrappedChunkLength;
}
