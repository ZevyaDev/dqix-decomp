#include <globaldefs.h>

struct Struct_ov016_0218ef50 {
    int pFrameData_0_;
    char unknown_4_[8];
    int pLumaBuffers_c_[6];
    int pChromaBuffers_24_[6];
};

struct Struct_ov016_0218e6c0 {
    virtual void inline_ov016_0218e6c0();
    virtual void inline_ov016_0218e6c0_2();
    virtual void inline_ov016_0218e6c0_3();
    virtual void inline_ov016_0218e6c0_4();
    virtual int inline_ov016_0218ef50(unsigned int arg0, unsigned int arg1);
    virtual void inline_ov016_0218ef50_2();
};

struct Struct_ov016_0218ef50_2 {
    Struct_ov016_0218e6c0* pReader_0_;
    char unknown_4_[8];
    unsigned int frameCount_c_;
    char unknown_10_[0xe];
    unsigned short audioChannelCount_1e_;
    char unknown_20_[0x14];
    Struct_ov016_0218ef50* pDecodeContext_34_;
    char unknown_38_[0x24];
    int* pLumaBuffers_5c_;
    int* pChromaBuffers_60_;
    char unknown_64_[0xc];
    unsigned int pFrameDataBuffers_70_[2];
    unsigned int frameDataSizes_78_[2];
    unsigned int frameDataOffsets_80_[2];
    unsigned int audioBlockCounts_88_[2];
    int frameDataBufferIndex_90_;
    char unknown_94_[4];
    unsigned int loadedFrameCount_98_;
    #if defined(jpn)
    char unknown_9c_[0xc];
#else
    char unknown1_9c_[0x10];
#endif
    int pictureBufferIndices_ac_[6];
    char unknown_c4_[4];
    int frameChannelBlockCount_c8_;
};

// USA: LoadNextMovieFrame_ov016_0218ef50
extern "C" ARM int LoadNextMovieFrame_ov016_0218ef50(Struct_ov016_0218ef50_2* decoder) {
    if (decoder->loadedFrameCount_98_ == decoder->frameCount_c_) {
        return 0;
    }
    decoder->loadedFrameCount_98_ = decoder->loadedFrameCount_98_ + 1;

    int followingFrameBufferIndex = decoder->frameDataBufferIndex_90_;
    decoder->frameDataBufferIndex_90_ = (followingFrameBufferIndex + 1) % 2;

    decoder->pReader_0_->inline_ov016_0218ef50_2();

    unsigned int frameInfo = *(unsigned int*)(decoder->frameDataOffsets_80_[decoder->frameDataBufferIndex_90_] + decoder->frameDataSizes_78_[decoder->frameDataBufferIndex_90_] + decoder->pFrameDataBuffers_70_[decoder->frameDataBufferIndex_90_]);
    decoder->frameDataSizes_78_[followingFrameBufferIndex] = frameInfo >> 14;
    decoder->audioBlockCounts_88_[followingFrameBufferIndex] = frameInfo & 0x3fff;

    decoder->pDecodeContext_34_->pFrameData_0_ = decoder->pFrameDataBuffers_70_[decoder->frameDataBufferIndex_90_] + decoder->frameDataOffsets_80_[decoder->frameDataBufferIndex_90_];

    if (decoder->loadedFrameCount_98_ < decoder->frameCount_c_) {
        decoder->frameDataOffsets_80_[followingFrameBufferIndex] = decoder->pReader_0_->inline_ov016_0218ef50(decoder->pFrameDataBuffers_70_[followingFrameBufferIndex], decoder->frameDataSizes_78_[followingFrameBufferIndex] + 4);
    }

    int i = 0;
    do {
        decoder->pDecodeContext_34_->pLumaBuffers_c_[i] = decoder->pLumaBuffers_5c_[decoder->pictureBufferIndices_ac_[i]];
        decoder->pDecodeContext_34_->pChromaBuffers_24_[i] = decoder->pChromaBuffers_60_[decoder->pictureBufferIndices_ac_[i]];
        i++;
    } while (i < 6);

    decoder->frameChannelBlockCount_c8_ = decoder->audioChannelCount_1e_ * decoder->audioBlockCounts_88_[decoder->frameDataBufferIndex_90_];
    return 1;
}
