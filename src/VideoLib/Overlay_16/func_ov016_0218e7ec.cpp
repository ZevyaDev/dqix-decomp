#include <globaldefs.h>

extern "C" void ReleaseMovieDecoderResources_ov016_0218edac(void* decoder);

// USA: DestroyMovieDecoder_ov016_0218e7ec
extern "C" ARM void* DestroyMovieDecoder_ov016_0218e7ec(void* decoder) {
    ReleaseMovieDecoderResources_ov016_0218edac(decoder);
    return decoder;
}
