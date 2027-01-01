#include <globaldefs.h>

extern "C" int LoadNextMovieFrame_ov016_0218ef50(void*);

// USA: LoadNextMovieFrame_ov016_0218e6c0
extern "C" ARM int LoadNextMovieFrame_ov016_0218e6c0(void* decoder) {
    if (decoder == NULL) return 0;
    return LoadNextMovieFrame_ov016_0218ef50(decoder) == 1;
}
