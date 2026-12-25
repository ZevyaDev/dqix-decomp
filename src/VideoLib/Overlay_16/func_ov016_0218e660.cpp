#include <globaldefs.h>

extern "C" int func_ov016_0218ef14(int* arg0);

// USA: GetMovieSampleRate_ov016_0218e660
extern "C" ARM int GetMovieSampleRate_ov016_0218e660(int* decoder) {
    if (decoder == 0) {
        return 0;
    }
    return func_ov016_0218ef14(decoder);
}
