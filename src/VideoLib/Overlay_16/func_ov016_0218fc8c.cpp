#include <globaldefs.h>

struct Struct_ov016_0219d1c0 { unsigned char unknown_0_[0x8]; int pDecodeFunction_8_; unsigned char unknown_c_[0x8]; int freeITCMSize_14_; int pNextFreeITCM_18_; };
extern struct Struct_ov016_0219d1c0 gMovieDecoderTCMAllocator_ov016_0219d1c0;

// USA: InitMovieITCMAllocator_ov016_0218fc8c
extern "C" ARM void InitMovieITCMAllocator_ov016_0218fc8c(void* freeITCMStart, unsigned int freeITCMSize) {
    gMovieDecoderTCMAllocator_ov016_0219d1c0.pNextFreeITCM_18_ = (int)freeITCMStart;
    gMovieDecoderTCMAllocator_ov016_0219d1c0.freeITCMSize_14_ = (int)(freeITCMSize & ~3u);
    gMovieDecoderTCMAllocator_ov016_0219d1c0.pDecodeFunction_8_ = 0;
}
