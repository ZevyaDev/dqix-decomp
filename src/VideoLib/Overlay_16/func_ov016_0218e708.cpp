#include <globaldefs.h>

extern "C" int func_ov016_0218f16c(void* arg0, void* arg1, int arg2, int arg3);

// USA: DrawNextMovieFrame_ov016_0218e708
extern "C" ARM int DrawNextMovieFrame_ov016_0218e708(void* decoder, void* backBuffer, int backBufferWidth, int arg3) {
    if (decoder == NULL) return 0;
    return func_ov016_0218f16c(decoder, backBuffer, backBufferWidth, arg3) == 1;
}
