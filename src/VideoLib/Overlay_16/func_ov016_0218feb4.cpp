#include <globaldefs.h>

struct Struct_ov016_0218feb4 {
    int currentSample_0_;
    int stepTableIndex_4_;
};

extern const short gNibbleDecodeStepSizes_ov016_0219cef0[];
extern const signed char data_ov016_0219cee0[];

// USA: DecodeMovieNibbleAudioBlock_ov016_0218feb4
extern "C" ARM void DecodeMovieNibbleAudioBlock_ov016_0218feb4(Struct_ov016_0218feb4* audioChannel, unsigned char* source, int size, unsigned int* destination) {
    int i = 0;
    if (size <= 0) return;
    do {
        int codes = source[i];
        int firstSample;
        int firstStepSize = gNibbleDecodeStepSizes_ov016_0219cef0[audioChannel->stepTableIndex_4_];
        audioChannel->stepTableIndex_4_ += data_ov016_0219cee0[codes & 7];
        if (audioChannel->stepTableIndex_4_ < 0) audioChannel->stepTableIndex_4_ = 0;
        if (audioChannel->stepTableIndex_4_ > 88) audioChannel->stepTableIndex_4_ = 88;
        int firstDifference = firstStepSize >> 3;
        if (codes & 4) firstDifference += firstStepSize;
        if (codes & 2) firstDifference += firstStepSize >> 1;
        if (codes & 1) firstDifference += firstStepSize >> 2;
        if (codes & 8) audioChannel->currentSample_0_ -= firstDifference;
        else audioChannel->currentSample_0_ += firstDifference;
        if (audioChannel->currentSample_0_ < -0x8000) audioChannel->currentSample_0_ = -0x8000;
        if (audioChannel->currentSample_0_ > 0x7fff) audioChannel->currentSample_0_ = 0x7fff;

        codes >>= 4;
        firstSample = audioChannel->currentSample_0_;
        int secondStepSize = gNibbleDecodeStepSizes_ov016_0219cef0[audioChannel->stepTableIndex_4_];
        audioChannel->stepTableIndex_4_ += data_ov016_0219cee0[codes & 7];
        if (audioChannel->stepTableIndex_4_ < 0) audioChannel->stepTableIndex_4_ = 0;
        if (audioChannel->stepTableIndex_4_ > 88) audioChannel->stepTableIndex_4_ = 88;
        int secondDifference = secondStepSize >> 3;
        if (codes & 4) secondDifference += secondStepSize;
        if (codes & 2) secondDifference += secondStepSize >> 1;
        if (codes & 1) secondDifference += secondStepSize >> 2;
        if (codes & 8) audioChannel->currentSample_0_ -= secondDifference;
        else audioChannel->currentSample_0_ += secondDifference;
        if (audioChannel->currentSample_0_ < -0x8000) audioChannel->currentSample_0_ = -0x8000;
        if (audioChannel->currentSample_0_ > 0x7fff) audioChannel->currentSample_0_ = 0x7fff;

        *destination++ = (unsigned short)firstSample | (audioChannel->currentSample_0_ << 16);
        i++;
    } while (i < size);
}
