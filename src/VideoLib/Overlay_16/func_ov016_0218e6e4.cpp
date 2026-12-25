#include <globaldefs.h>

extern "C" int func_ov016_0218f088(void*);

// USA: DecodeNextMovieFrame_ov016_0218e6e4
extern "C" ARM int DecodeNextMovieFrame_ov016_0218e6e4(void* decoder) {
    if (decoder == NULL) return 0;
    return func_ov016_0218f088(decoder) == 1;
}
