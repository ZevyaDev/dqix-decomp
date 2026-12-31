#include <globaldefs.h>

struct Struct_ov016_0218edac;
struct Struct_ov016_0218edac_3 {
    void (*unknown_0_)(Struct_ov016_0218edac*);
    void (*free_4_)(Struct_ov016_0218edac*);
    void (*unknown_8_[4])(Struct_ov016_0218edac*);
    void (*finish_18_)(Struct_ov016_0218edac*);
};
struct Struct_ov016_0218edac {
    Struct_ov016_0218edac_3* pVtable_0_;
};
struct Struct_ov016_0218edac_2 {
    Struct_ov016_0218edac* pReader_0_;
    unsigned char unknown_4_[0x30];
    void* pDecodeContext_34_;
    unsigned char unknown_38_[0x20];
    void* pAudioChannels_58_;
    void** pLumaBuffers_5c_;
    void** pChromaBuffers_60_;
    void* unknown_64_;
    void* pProcessedLumaBuffer_68_;
    void* pProcessedChromaBuffer_6c_;
    void* pFrameDataBuffers_70_[2];
    unsigned char unknown_78_[0x1c];
    void* unknown_94_;
    #if defined(jpn)
    unsigned char unknown_98_[0xc];
#else
    unsigned char unknown1_98_[0x10];
#endif
    unsigned int pictureBufferCount_a8_;
};
extern "C" void FreeMovieMemory_ov016_0218bca8(void*);

// USA: ReleaseMovieDecoderResources_ov016_0218edac
extern "C" ARM void ReleaseMovieDecoderResources_ov016_0218edac(Struct_ov016_0218edac_2* decoder) {
    if (decoder->pReader_0_) {
        decoder->pReader_0_->pVtable_0_->finish_18_(decoder->pReader_0_);
        if (decoder->pReader_0_) decoder->pReader_0_->pVtable_0_->free_4_(decoder->pReader_0_);
    }
    FreeMovieMemory_ov016_0218bca8(decoder->pDecodeContext_34_);
    if (decoder->pLumaBuffers_5c_) {
        unsigned int i = 0;
        if (i < decoder->pictureBufferCount_a8_) do {
            FreeMovieMemory_ov016_0218bca8(decoder->pLumaBuffers_5c_[i]);
            i++;
        } while (i < decoder->pictureBufferCount_a8_);
        FreeMovieMemory_ov016_0218bca8(decoder->pLumaBuffers_5c_);
    }
    if (decoder->pChromaBuffers_60_) {
        unsigned int i = 0;
        if (i < decoder->pictureBufferCount_a8_) do {
            FreeMovieMemory_ov016_0218bca8(decoder->pChromaBuffers_60_[i]);
            i++;
        } while (i < decoder->pictureBufferCount_a8_);
        FreeMovieMemory_ov016_0218bca8(decoder->pChromaBuffers_60_);
    }
    if (decoder->unknown_64_) FreeMovieMemory_ov016_0218bca8(decoder->unknown_64_);
    if (decoder->pProcessedLumaBuffer_68_) FreeMovieMemory_ov016_0218bca8(decoder->pProcessedLumaBuffer_68_);
    if (decoder->pProcessedChromaBuffer_6c_) FreeMovieMemory_ov016_0218bca8(decoder->pProcessedChromaBuffer_6c_);
    int i = 0;
    do {
        if (decoder->pFrameDataBuffers_70_[i]) FreeMovieMemory_ov016_0218bca8(decoder->pFrameDataBuffers_70_[i]);
        decoder->pFrameDataBuffers_70_[i] = 0;
        i++;
    } while (i < 2);
    if (decoder->unknown_94_) FreeMovieMemory_ov016_0218bca8(decoder->unknown_94_);
    if (decoder->pAudioChannels_58_) FreeMovieMemory_ov016_0218bca8(decoder->pAudioChannels_58_);
    decoder->pReader_0_ = 0;
    decoder->pLumaBuffers_5c_ = 0;
    decoder->pChromaBuffers_60_ = 0;
    decoder->pProcessedLumaBuffer_68_ = 0;
    decoder->pProcessedChromaBuffer_6c_ = 0;
    decoder->unknown_64_ = 0;
    decoder->pAudioChannels_58_ = 0;
    decoder->unknown_94_ = 0;
}
