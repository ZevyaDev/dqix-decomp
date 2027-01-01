#include <globaldefs.h>

extern "C" int GetMovieFrameAudioBlockCount_ov016_0218f330(void* decoder);

// USA: GetMovieFrameAudioBlockCount_ov016_0218e750
extern "C" ARM int GetMovieFrameAudioBlockCount_ov016_0218e750(void* decoder) {
    if (decoder == 0) {
        return 0;
    }
    return GetMovieFrameAudioBlockCount_ov016_0218f330(decoder);
}
