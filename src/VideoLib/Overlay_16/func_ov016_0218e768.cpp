#include <globaldefs.h>

extern "C" int func_ov016_0218f340(void* arg0);

// USA: DecodeMovieAudioBlock_ov016_0218e768
extern "C" ARM int DecodeMovieAudioBlock_ov016_0218e768(void* decoder, void*) {
	if (decoder == NULL) return 0;
	return func_ov016_0218f340(decoder) == 1;
}
