#include <globaldefs.h>

struct Struct_ov016_0218e6a8;
extern "C" int func_ov016_0218ef2c(struct Struct_ov016_0218e6a8* arg0);

// USA: GetMovieAudioBlockSampleCount_ov016_0218e6a8
extern "C" ARM int GetMovieAudioBlockSampleCount_ov016_0218e6a8(void* decoder) {
    if (decoder == NULL) {
        return 0;
    }
    return func_ov016_0218ef2c((struct Struct_ov016_0218e6a8*)decoder);
}
