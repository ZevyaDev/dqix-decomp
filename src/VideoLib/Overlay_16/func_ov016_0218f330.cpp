#include <globaldefs.h>

struct Struct_ov016_0218f330 {
    char unknown_0_[0x88];
    int audioBlockCounts_88_[2];
    int frameDataBufferIndex_90_;
};

// USA: GetMovieFrameAudioBlockCount_ov016_0218f330
extern "C" ARM int GetMovieFrameAudioBlockCount_ov016_0218f330(void* decoder) {
    Struct_ov016_0218f330* movieDecoder = (Struct_ov016_0218f330*)decoder;
    return movieDecoder->audioBlockCounts_88_[movieDecoder->frameDataBufferIndex_90_];
}
