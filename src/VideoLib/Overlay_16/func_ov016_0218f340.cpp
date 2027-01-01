#include <globaldefs.h>


struct Struct_ov016_0218f340_2 {
    unsigned char* pSource_0_;
    void* pDestination_4_;
    unsigned char unknown_8_[0x14f0];
};
struct Struct_ov016_0218f340 {
    unsigned char unknown_0_[0x1c];
    unsigned short audioCodec_1c_;
    unsigned short audioChannelCount_1e_;
    unsigned char unknown_20_[0x14];
    unsigned char** pDecodeContext_34_;
    unsigned char unknown_38_[0x20];
    Struct_ov016_0218f340_2* pAudioChannels_58_;
    unsigned char unknown_5c_[0x48];
#if !defined(jpn)
    int hasAudioStartState_a4_;
#endif
    unsigned char unknown_a8_[0x20];
    int frameChannelBlockCount_c8_;
    int decodedChannelBlockCount_cc_;
    int audioChannelIndex_d0_;
};
extern "C" int DecodeMovieFileTableAudioBlock_ov016_0219000c(Struct_ov016_0218f340_2*);
extern "C" void DecodeMovieBuiltInTableAudioBlock_ov016_021909cc(Struct_ov016_0218f340_2*);
extern "C" void LoadMovieAudioStartState_ov016_0218fea0(Struct_ov016_0218f340_2*, unsigned char*);
extern "C" void DecodeMovieNibbleAudioBlock_ov016_0218feb4(Struct_ov016_0218f340_2*, unsigned char*, int, void*);
extern "C" void Memcpy16Bit_020ca3b8(void*, void*, int);

// USA: DecodeMovieAudioChannelBlock_ov016_0218f340
extern "C" ARM int DecodeMovieAudioChannelBlock_ov016_0218f340(Struct_ov016_0218f340* decoder, void* destination) {
    if (decoder->decodedChannelBlockCount_cc_ == decoder->frameChannelBlockCount_c8_) return 0;
    if (decoder->audioCodec_1c_ == 0) return 0;
    if (decoder->audioCodec_1c_ == 1) {
        decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_].pSource_0_ = *decoder->pDecodeContext_34_;
        decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_].pDestination_4_ = destination;
        *decoder->pDecodeContext_34_ += DecodeMovieFileTableAudioBlock_ov016_0219000c(&decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_]);
    } else
#if !defined(jpn)
    if (decoder->audioCodec_1c_ == 2)
#endif
    {
        decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_].pSource_0_ = *decoder->pDecodeContext_34_;
        decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_].pDestination_4_ = destination;
        DecodeMovieBuiltInTableAudioBlock_ov016_021909cc(&decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_]);
        *decoder->pDecodeContext_34_ += 0x28;
    }
#if !defined(jpn)
    else if (decoder->audioCodec_1c_ == 3) {
        if (decoder->hasAudioStartState_a4_ == 1) {
            LoadMovieAudioStartState_ov016_0218fea0(&decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_], *decoder->pDecodeContext_34_);
            *decoder->pDecodeContext_34_ += 4;
        }
        DecodeMovieNibbleAudioBlock_ov016_0218feb4(&decoder->pAudioChannels_58_[decoder->audioChannelIndex_d0_], *decoder->pDecodeContext_34_, 0x80, destination);
        *decoder->pDecodeContext_34_ += 0x80;
    } else {
        Memcpy16Bit_020ca3b8(*decoder->pDecodeContext_34_, destination, 0x200);
        *decoder->pDecodeContext_34_ += 0x200;
    }
#endif
    if (++decoder->audioChannelIndex_d0_ == decoder->audioChannelCount_1e_) {
        decoder->audioChannelIndex_d0_ = 0;
#if !defined(jpn)
        decoder->hasAudioStartState_a4_ = 0;
#endif
    }
    ++decoder->decodedChannelBlockCount_cc_;
    return 1;
}
