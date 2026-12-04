#include <globaldefs.h>

extern "C" void DestroyMovieDecoder_ov016_0218e7ec(void);
extern "C" void func_ov016_0218e7b0(void* arg0);

// USA: DeleteMovieDecoder_ov016_0218e640
extern "C" ARM void DeleteMovieDecoder_ov016_0218e640(void* decoder) {
    if (decoder != NULL && decoder != NULL) {
        DestroyMovieDecoder_ov016_0218e7ec();
        func_ov016_0218e7b0(decoder);
    }
}
