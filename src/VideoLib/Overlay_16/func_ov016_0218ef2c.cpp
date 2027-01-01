#include <globaldefs.h>

struct Struct_ov016_0218e6a8 { char unknown_0_[0x20]; void* sampleRate_20_; void* unknown_24_; void* codecTablesPosition_28_; };

// USA: GetMovieAudioBlockSampleCount_ov016_0218ef2c
extern "C" ARM int GetMovieAudioBlockSampleCount_ov016_0218ef2c(struct Struct_ov016_0218e6a8* decoder) {
	if (decoder->sampleRate_20_ == NULL) return 0;
	return decoder->codecTablesPosition_28_ != NULL ? 0x80 : 0x100;
}
