#include <globaldefs.h>

#if defined(jpn)
#define func_020ca4b4 func_020cbf80
#endif


extern "C" int func_020ca4b4(void*, void*, int);

struct Struct_ov016_0219d1c0_3 {
    unsigned char unknown_0_[0x8];
    void* pFrameDecodeCode_8_;
    unsigned char unknown_c_[0x8];
    unsigned int freeITCMSize_14_;
    void* pNextFreeITCM_18_;
};

extern struct Struct_ov016_0219d1c0_3 gMovieDecoderTCMAllocator_ov016_0219d1c0;
extern unsigned char gMovieFrameDecodeCode_ov016_02195f78[1];

// USA: GetMovieFrameDecodeFunction_ov016_0218fcd4
extern "C" ARM void* GetMovieFrameDecodeFunction_ov016_0218fcd4(void) {
    if (gMovieDecoderTCMAllocator_ov016_0219d1c0.pFrameDecodeCode_8_ != NULL)
        goto done;
    if (gMovieDecoderTCMAllocator_ov016_0219d1c0.freeITCMSize_14_ < 0x659c)
        goto fallback;
    gMovieDecoderTCMAllocator_ov016_0219d1c0.pFrameDecodeCode_8_ = gMovieDecoderTCMAllocator_ov016_0219d1c0.pNextFreeITCM_18_;
    func_020ca4b4(gMovieFrameDecodeCode_ov016_02195f78, gMovieDecoderTCMAllocator_ov016_0219d1c0.pNextFreeITCM_18_, 0x659c);
    gMovieDecoderTCMAllocator_ov016_0219d1c0.pNextFreeITCM_18_ = (unsigned char*)gMovieDecoderTCMAllocator_ov016_0219d1c0.pNextFreeITCM_18_ + 0x659c;
    gMovieDecoderTCMAllocator_ov016_0219d1c0.freeITCMSize_14_ -= 0x659c;
    goto done;
fallback:
    return gMovieFrameDecodeCode_ov016_02195f78;
done:
    return gMovieDecoderTCMAllocator_ov016_0219d1c0.pFrameDecodeCode_8_;
}
