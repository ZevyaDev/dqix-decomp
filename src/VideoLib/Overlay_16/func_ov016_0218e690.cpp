#include <globaldefs.h>

extern "C" int GetMovieFrameCount_ov016_0218ef24(void* decoder);

// USA: func_ov016_0218e690
extern "C" ARM int func_ov016_0218e690(void* arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return GetMovieFrameCount_ov016_0218ef24(arg0);
}
