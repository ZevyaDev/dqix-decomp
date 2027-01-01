#include <globaldefs.h>

struct Struct_ov016_0218fea0_2 {
    unsigned char stepTableIndex_0_;
    short currentSample_2_;
};

struct Struct_ov016_0218fea0 {
    int currentSample_0_;
    int stepTableIndex_4_;
};

// USA: LoadMovieAudioStartState_ov016_0218fea0
extern "C" ARM Struct_ov016_0218fea0* LoadMovieAudioStartState_ov016_0218fea0(Struct_ov016_0218fea0* audioChannel, const Struct_ov016_0218fea0_2* startState) {
    audioChannel->stepTableIndex_4_ = startState->stepTableIndex_0_;
    audioChannel->currentSample_0_ = startState->currentSample_2_;
    return audioChannel;
}
