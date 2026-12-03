#include <globaldefs.h>

extern "C" int GetMovieFrameRate_ov016_0218ef1c(void* decoder);

// USA: func_ov016_0218e678
extern "C" ARM int func_ov016_0218e678(void* arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return GetMovieFrameRate_ov016_0218ef1c(arg0);
}
