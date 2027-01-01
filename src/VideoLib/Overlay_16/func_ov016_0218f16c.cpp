#include <globaldefs.h>

struct Struct_ov016_0218f16c_2 {
    const unsigned char* pLumaBuffer_0_;
    const unsigned char* pChromaBuffer_4_;
    unsigned short* pOutput_8_;
    unsigned int outputRowBytes_c_;
    int unknown_10_;
    int unknown_14_;
    const unsigned char* unknown_18_;
};
struct Struct_ov016_0218f16c {
    char unknown_0_[0x10];
    unsigned int frameWidth_10_;
    unsigned int frameHeight_14_;
    char unknown_18_[0x24];
    Struct_ov016_0218f16c_2 colorConversion_3c_;
    char unknown_58_[4];
    const unsigned char** pLumaBuffers_5c_;
    const unsigned char** pChromaBuffers_60_;
    unsigned int* pScaleIndices_64_;
    unsigned char* pProcessedLumaBuffer_68_;
    unsigned char* pProcessedChromaBuffer_6c_;
    char unknown_70_[0x2c];
    unsigned int readFrameCount_9c_;
    unsigned int decodedFrameCount_a0_;
#if !defined(jpn)
    int unknown_a4_;
#endif
    unsigned int pictureBufferCount_a8_;
    unsigned int unknown_ac_[6];
    unsigned int frameReadIndex_c4_;
};
struct Struct_ov016_0218f16c_3 {
    const unsigned char* pLumaBuffer_0_;
    const unsigned char* pChromaBuffer_4_;
    unsigned char* pProcessedLumaBuffer_8_;
    unsigned char* pProcessedChromaBuffer_c_;
    int frameWidth_10_;
    int frameHeight_14_;
    unsigned int scaleIndex_18_;
    void* pClampTable_1c_;
    int unknown_20_;
};
extern "C" void* AllocateMovieMemory_ov016_0218bc8c(unsigned int);
extern "C" void* GetMovieByteClampTable_ov016_0218fe30();
extern "C" void SmoothMovieFrameBlockEdges_ov016_0219c514(Struct_ov016_0218f16c_3*);
extern "C" void ConvertMovieFrameColors_ov016_0218f6b8(Struct_ov016_0218f16c_2*);

// USA: ConvertNextMovieFrame_ov016_0218f16c
extern "C" ARM int ConvertNextMovieFrame_ov016_0218f16c(Struct_ov016_0218f16c* decoder, unsigned short* backBuffer, int backBufferWidth, int arg3) {
    if (decoder->readFrameCount_9c_ >= decoder->decodedFrameCount_a0_) return 0;
    if (arg3) {
        if (!decoder->pProcessedLumaBuffer_68_) {
            decoder->pProcessedLumaBuffer_68_ = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c(decoder->frameHeight_14_ << 8);
            if (!decoder->pProcessedLumaBuffer_68_) return 0;
        }
        if (!decoder->pProcessedChromaBuffer_6c_) {
            decoder->pProcessedChromaBuffer_6c_ = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c((decoder->frameHeight_14_ >> 1) << 8);
            if (!decoder->pProcessedChromaBuffer_6c_) return 0;
        }
        Struct_ov016_0218f16c_3 smoothingParams;
        smoothingParams.pLumaBuffer_0_ = decoder->pLumaBuffers_5c_[decoder->frameReadIndex_c4_];
        smoothingParams.pChromaBuffer_4_ = decoder->pChromaBuffers_60_[decoder->frameReadIndex_c4_];
        smoothingParams.pProcessedLumaBuffer_8_ = decoder->pProcessedLumaBuffer_68_;
        smoothingParams.pProcessedChromaBuffer_c_ = decoder->pProcessedChromaBuffer_6c_;
        smoothingParams.frameWidth_10_ = decoder->frameWidth_10_;
        smoothingParams.frameHeight_14_ = decoder->frameHeight_14_;
        smoothingParams.scaleIndex_18_ = decoder->pScaleIndices_64_[decoder->frameReadIndex_c4_];
        smoothingParams.pClampTable_1c_ = GetMovieByteClampTable_ov016_0218fe30();
        if (arg3 == 2) smoothingParams.unknown_20_ = 0;
        else smoothingParams.unknown_20_ = 1;
        SmoothMovieFrameBlockEdges_ov016_0219c514(&smoothingParams);
        decoder->colorConversion_3c_.pLumaBuffer_0_ = decoder->pProcessedLumaBuffer_68_;
        decoder->colorConversion_3c_.pChromaBuffer_4_ = decoder->pProcessedChromaBuffer_6c_;
    } else {
        decoder->colorConversion_3c_.pLumaBuffer_0_ = decoder->pLumaBuffers_5c_[decoder->frameReadIndex_c4_];
        decoder->colorConversion_3c_.pChromaBuffer_4_ = decoder->pChromaBuffers_60_[decoder->frameReadIndex_c4_];
    }
    decoder->colorConversion_3c_.pOutput_8_ = backBuffer;
    decoder->colorConversion_3c_.outputRowBytes_c_ = backBufferWidth << 1;
    ConvertMovieFrameColors_ov016_0218f6b8(&decoder->colorConversion_3c_);
    decoder->readFrameCount_9c_++;
    decoder->frameReadIndex_c4_++;
    if (decoder->frameReadIndex_c4_ == decoder->pictureBufferCount_a8_) decoder->frameReadIndex_c4_ = 0;
    return 1;
}
