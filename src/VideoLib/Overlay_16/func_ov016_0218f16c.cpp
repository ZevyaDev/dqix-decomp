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
    unsigned int* unknown_64_;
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
    unsigned int unknown_18_;
    void* pClampTable_1c_;
    int unknown_20_;
};
extern "C" void* AllocateMovieMemory_ov016_0218bc8c(unsigned int);
extern "C" void* GetMovieByteClampTable_ov016_0218fe30();
extern "C" void SmoothMovieFrameBlockEdges_ov016_0219c514(Struct_ov016_0218f16c_3*);
extern "C" void ConvertMovieFrameColors_ov016_0218f6b8(Struct_ov016_0218f16c_2*);

// USA: func_ov016_0218f16c
extern "C" ARM int func_ov016_0218f16c(Struct_ov016_0218f16c* arg0, unsigned short* arg1, int arg2, int arg3) {
    if (arg0->readFrameCount_9c_ >= arg0->decodedFrameCount_a0_) return 0;
    if (arg3) {
        if (!arg0->pProcessedLumaBuffer_68_) {
            arg0->pProcessedLumaBuffer_68_ = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c(arg0->frameHeight_14_ << 8);
            if (!arg0->pProcessedLumaBuffer_68_) return 0;
        }
        if (!arg0->pProcessedChromaBuffer_6c_) {
            arg0->pProcessedChromaBuffer_6c_ = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c((arg0->frameHeight_14_ >> 1) << 8);
            if (!arg0->pProcessedChromaBuffer_6c_) return 0;
        }
        Struct_ov016_0218f16c_3 var0;
        var0.pLumaBuffer_0_ = arg0->pLumaBuffers_5c_[arg0->frameReadIndex_c4_];
        var0.pChromaBuffer_4_ = arg0->pChromaBuffers_60_[arg0->frameReadIndex_c4_];
        var0.pProcessedLumaBuffer_8_ = arg0->pProcessedLumaBuffer_68_;
        var0.pProcessedChromaBuffer_c_ = arg0->pProcessedChromaBuffer_6c_;
        var0.frameWidth_10_ = arg0->frameWidth_10_;
        var0.frameHeight_14_ = arg0->frameHeight_14_;
        var0.unknown_18_ = arg0->unknown_64_[arg0->frameReadIndex_c4_];
        var0.pClampTable_1c_ = GetMovieByteClampTable_ov016_0218fe30();
        if (arg3 == 2) var0.unknown_20_ = 0;
        else var0.unknown_20_ = 1;
        SmoothMovieFrameBlockEdges_ov016_0219c514(&var0);
        arg0->colorConversion_3c_.pLumaBuffer_0_ = arg0->pProcessedLumaBuffer_68_;
        arg0->colorConversion_3c_.pChromaBuffer_4_ = arg0->pProcessedChromaBuffer_6c_;
    } else {
        arg0->colorConversion_3c_.pLumaBuffer_0_ = arg0->pLumaBuffers_5c_[arg0->frameReadIndex_c4_];
        arg0->colorConversion_3c_.pChromaBuffer_4_ = arg0->pChromaBuffers_60_[arg0->frameReadIndex_c4_];
    }
    arg0->colorConversion_3c_.pOutput_8_ = arg1;
    arg0->colorConversion_3c_.outputRowBytes_c_ = arg2 << 1;
    ConvertMovieFrameColors_ov016_0218f6b8(&arg0->colorConversion_3c_);
    arg0->readFrameCount_9c_++;
    arg0->frameReadIndex_c4_++;
    if (arg0->frameReadIndex_c4_ == arg0->pictureBufferCount_a8_) arg0->frameReadIndex_c4_ = 0;
    return 1;
}
