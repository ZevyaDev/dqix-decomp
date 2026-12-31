#include <globaldefs.h>
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020ca458 func_020cbf24
#endif

struct Struct_ov016_0218e800_5 {
    virtual void inline_ov016_0218e800_7();
    virtual void inline_ov016_0218e800();
    virtual int inline_ov016_0218e800_2(int arg0);
    virtual int inline_ov016_0218e800_3(void* arg0, int arg1);
    virtual int inline_ov016_0218e800_4(void* arg0, int arg1);
    virtual int inline_ov016_0218e800_5();

    int inline_ov016_0218e800_6() { return position_8_; }

    int unknown_4_;
    int position_8_;
};

struct Struct_ov016_0218e800_3 {
    unsigned char unknown_0_[4];
    unsigned int frameWidth_4_;
    unsigned int frameHeight_8_;
    unsigned char unknown_c_[0x30];
    void* pCodeTable_3c_;
    void* pAlternateCodeTable_40_;
    void* pClampTable_44_;
    unsigned char unknown_48_[0x454 - 0x48];
};

struct Struct_ov016_0218e800_4 {
    unsigned char unknown_0_[0x1cc];
    int outputStride_1cc_;
    unsigned char unknown_1d0_[0x8c0 - 0x1d0];
    unsigned char codecTables_8c0_[0xc34];
    int outputStride_14f4_;
};

struct Struct_ov016_0218e800_6 {
    char magic_0_[4];
    signed char unknown_4_;
    signed char formatVersion_5_;
    unsigned short unknown_6_;
    unsigned int unknown_8_;
    unsigned int frameWidth_c_;
    unsigned int frameHeight_10_;
    unsigned int unknown_14_;
    unsigned short audioCodec_18_;
    unsigned short audioChannelCount_1a_;
    unsigned int unknown_1c_;
    unsigned int largestFrameSize_20_;
    unsigned int codecTablesPosition_24_;
    unsigned int keyframesPosition_28_;
    unsigned int keyframeCount_2c_;
};

struct Struct_ov016_0218e800 {
    const unsigned char* unknown_0_;
    const unsigned char* unknown_4_;
    unsigned short* unknown_8_;
    unsigned int unknown_c_;
    int frameWidth_10_;
    int frameHeight_14_;
    const unsigned char* pClampTable_18_;
};

struct Struct_ov016_0218e800_2 {
    Struct_ov016_0218e800_5* pReader_0_;
    Struct_ov016_0218e800_6 header_4_;
    Struct_ov016_0218e800_3* pDecodeContext_34_;
    int (*pDecodeFunction_38_)(Struct_ov016_0218e800_3*);
    Struct_ov016_0218e800 colorConversion_3c_;
    Struct_ov016_0218e800_4* pAudioChannels_58_;
    unsigned char** pLumaBuffers_5c_;
    unsigned char** pChromaBuffers_60_;
    unsigned int* pScaleIndices_64_;
    unsigned char* unknown_68_;
    unsigned char* unknown_6c_;
    unsigned char* pFrameDataBuffers_70_[2];
    unsigned int frameDataSizes_78_[2];
    int frameDataOffsets_80_[2];
    unsigned int audioBlockCounts_88_[2];
    int frameDataBufferIndex_90_;
    void* pKeyframes_94_;
    unsigned int loadedFrameCount_98_;
    unsigned int readFrameCount_9c_;
    unsigned int decodedFrameCount_a0_;
#if !defined(jpn)
    int unknown_a4_;
#endif
    unsigned int pictureBufferCount_a8_;
    unsigned int pictureBufferIndices_ac_[6];
    unsigned int frameReadIndex_c4_;
    unsigned char unknown_c8_[4];
    int unknown_cc_;
    int unknown_d0_;
    int startPosition_d4_;
};

extern "C" void* AllocateMovieMemory_ov016_0218bc8c(unsigned int);
extern "C" void* GetMovieFrameDecodeFunction_ov016_0218fcd4(void);
extern "C" void* func_ov016_0218fd50(void);
extern "C" void* GetMovieColorClampTable_ov016_0218fdc0(void);
extern "C" void* GetMovieByteClampTable_ov016_0218fe30(void);
extern "C" void func_020ca458(unsigned int value, void* dest, unsigned int size);
extern unsigned char data_ov016_02191d78[];

// USA: LoadMovieDecoder_ov016_0218e800
extern "C" ARM int LoadMovieDecoder_ov016_0218e800(Struct_ov016_0218e800_2* decoder, Struct_ov016_0218e800_5* reader, unsigned int pictureBufferCount) {
    char chunkTag[2];
    unsigned short chunkWordCount;
    unsigned int frameInfo;

    decoder->pReader_0_ = reader;
    decoder->startPosition_d4_ = reader->inline_ov016_0218e800_6();
    if (!decoder->pReader_0_->inline_ov016_0218e800_3(&decoder->header_4_, 0x30)) return 0;

    if (decoder->header_4_.magic_0_[0] != 'M' || decoder->header_4_.magic_0_[1] != 'O' || decoder->header_4_.magic_0_[2] != 'D' ||
        decoder->header_4_.magic_0_[3] != 'S' || decoder->header_4_.unknown_4_ != 'N' ||
        (decoder->header_4_.formatVersion_5_ != '2' && decoder->header_4_.formatVersion_5_ != '3') || decoder->header_4_.unknown_6_ != 10)
        return 0;

    if (decoder->header_4_.unknown_4_ == 'N' && decoder->header_4_.formatVersion_5_ == '3') {
        do {
            if (!decoder->pReader_0_->inline_ov016_0218e800_3(chunkTag, 2)) return 0;
            if (!decoder->pReader_0_->inline_ov016_0218e800_3(&chunkWordCount, 2)) return 0;
            if (!decoder->pReader_0_->inline_ov016_0218e800_2(decoder->pReader_0_->inline_ov016_0218e800_6() + chunkWordCount * 4)) return 0;
        } while (chunkTag[0] != 'H' || chunkTag[1] != 'E');
    }

    if (decoder->header_4_.audioCodec_18_ != 0 && decoder->header_4_.audioCodec_18_ != 1 && decoder->header_4_.audioCodec_18_ != 2
#if !defined(jpn)
        && decoder->header_4_.audioCodec_18_ != 3 && decoder->header_4_.audioCodec_18_ != 4
#endif
        )
        return 0;

    decoder->pDecodeContext_34_ = (Struct_ov016_0218e800_3*)AllocateMovieMemory_ov016_0218bc8c(sizeof(Struct_ov016_0218e800_3));
    func_020ca458(0, decoder->pDecodeContext_34_, sizeof(Struct_ov016_0218e800_3));
    decoder->pDecodeFunction_38_ = (int (*)(Struct_ov016_0218e800_3*))GetMovieFrameDecodeFunction_ov016_0218fcd4();
    decoder->pDecodeContext_34_->pCodeTable_3c_ = func_ov016_0218fd50();
    decoder->pDecodeContext_34_->pAlternateCodeTable_40_ = data_ov016_02191d78;
    decoder->pDecodeContext_34_->pClampTable_44_ = (unsigned char*)GetMovieByteClampTable_ov016_0218fe30() + 0x40;
    decoder->colorConversion_3c_.frameWidth_10_ = decoder->header_4_.frameWidth_c_;
    decoder->colorConversion_3c_.frameHeight_14_ = decoder->header_4_.frameHeight_10_;
    decoder->colorConversion_3c_.pClampTable_18_ = (const unsigned char*)GetMovieColorClampTable_ov016_0218fdc0();
    decoder->pDecodeContext_34_->frameWidth_4_ = decoder->header_4_.frameWidth_c_;
    decoder->pDecodeContext_34_->frameHeight_8_ = decoder->header_4_.frameHeight_10_;

    if (decoder->header_4_.frameWidth_c_ > 0x100) return 0;
    if (pictureBufferCount < 6) return 0;

    decoder->pictureBufferCount_a8_ = pictureBufferCount;
    decoder->pLumaBuffers_5c_ = (unsigned char**)AllocateMovieMemory_ov016_0218bc8c(pictureBufferCount * 4);
    if (!decoder->pLumaBuffers_5c_) return 0;
    decoder->pChromaBuffers_60_ = (unsigned char**)AllocateMovieMemory_ov016_0218bc8c(decoder->pictureBufferCount_a8_ * 4);
    if (!decoder->pChromaBuffers_60_) return 0;

    unsigned int i;
    for (i = 0; i < decoder->pictureBufferCount_a8_; i++) {
        decoder->pLumaBuffers_5c_[i] = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c(decoder->header_4_.frameHeight_10_ << 8);
        if (!decoder->pLumaBuffers_5c_[i]) return 0;
        decoder->pChromaBuffers_60_[i] = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c((decoder->header_4_.frameHeight_10_ >> 1) << 8);
        if (!decoder->pChromaBuffers_60_[i]) return 0;
        func_020ca458(0, decoder->pLumaBuffers_5c_[i], decoder->header_4_.frameHeight_10_ << 8);
        VectorizedMemset(decoder->pChromaBuffers_60_[i], 0x80, (decoder->header_4_.frameHeight_10_ >> 1) << 8);
    }

    decoder->pScaleIndices_64_ = (unsigned int*)AllocateMovieMemory_ov016_0218bc8c(decoder->pictureBufferCount_a8_ * 4);
    if (!decoder->pScaleIndices_64_) return 0;

    decoder->loadedFrameCount_98_ = 0;
    decoder->pictureBufferIndices_ac_[0] = 0;
    for (int j = 1; j < 6; j++) {
        decoder->pictureBufferIndices_ac_[j] = decoder->pictureBufferCount_a8_ - j;
    }
    decoder->frameReadIndex_c4_ = 0;
    decoder->decodedFrameCount_a0_ = 0;
    decoder->readFrameCount_9c_ = 0;

    for (int j = 0; j < 2; j++) {
        decoder->pFrameDataBuffers_70_[j] = (unsigned char*)AllocateMovieMemory_ov016_0218bc8c(decoder->header_4_.largestFrameSize_20_ + 0x400);
        if (!decoder->pFrameDataBuffers_70_[j]) return 0;
    }

    if (decoder->header_4_.audioCodec_18_ != 0) {
        decoder->pAudioChannels_58_ = (Struct_ov016_0218e800_4*)AllocateMovieMemory_ov016_0218bc8c(decoder->header_4_.audioChannelCount_1a_ * sizeof(Struct_ov016_0218e800_4));
        if (!decoder->pAudioChannels_58_) return 0;
        func_020ca458(0, decoder->pAudioChannels_58_, decoder->header_4_.audioChannelCount_1a_ * sizeof(Struct_ov016_0218e800_4));
    }

    int frameDataPosition = decoder->pReader_0_->inline_ov016_0218e800_6();
    decoder->pReader_0_->inline_ov016_0218e800_2(decoder->header_4_.keyframesPosition_28_ + decoder->startPosition_d4_);
    decoder->pKeyframes_94_ = AllocateMovieMemory_ov016_0218bc8c(decoder->header_4_.keyframeCount_2c_ << 3);
    if (!decoder->pReader_0_->inline_ov016_0218e800_3(decoder->pKeyframes_94_, decoder->header_4_.keyframeCount_2c_ << 3)) return 0;
    decoder->pReader_0_->inline_ov016_0218e800_2(frameDataPosition);

    if (decoder->header_4_.audioCodec_18_ == 1) {
        int j;
        int resumePosition = decoder->pReader_0_->inline_ov016_0218e800_6();
        decoder->pReader_0_->inline_ov016_0218e800_2(decoder->header_4_.codecTablesPosition_24_ + decoder->startPosition_d4_);
        for (j = 0; j < decoder->header_4_.audioChannelCount_1a_; j++) {
            if (!decoder->pReader_0_->inline_ov016_0218e800_3(decoder->pAudioChannels_58_[j].codecTables_8c0_, sizeof(decoder->pAudioChannels_58_[j].codecTables_8c0_))) return 0;
            decoder->pAudioChannels_58_[j].outputStride_14f4_ = 2;
        }
        decoder->pReader_0_->inline_ov016_0218e800_2(resumePosition);
    } else if (decoder->header_4_.audioCodec_18_ == 2) {
        for (int j = 0; j < decoder->header_4_.audioChannelCount_1a_; j++) {
            decoder->pAudioChannels_58_[j].outputStride_1cc_ = 2;
        }
    }

    decoder->pReader_0_->inline_ov016_0218e800_3(&frameInfo, 4);
    decoder->frameDataSizes_78_[0] = frameInfo >> 14;
    decoder->audioBlockCounts_88_[0] = frameInfo & 0x3fff;
    decoder->frameDataOffsets_80_[0] = 0;
    decoder->pReader_0_->inline_ov016_0218e800_3(decoder->pFrameDataBuffers_70_[0], decoder->frameDataSizes_78_[0] + 4);
    decoder->frameDataBufferIndex_90_ = 1;
    return 1;
}
