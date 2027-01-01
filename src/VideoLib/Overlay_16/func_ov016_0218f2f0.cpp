#include <globaldefs.h>

#if defined(jpn)
static const int frameReadIndexOffset = 0xc0;
static const int frameBufferCountOffset = 0xa4;
#else
static const int frameReadIndexOffset = 0xc4;
static const int frameBufferCountOffset = 0xa8;
#endif

// USA: SkipMovieFrame_ov016_0218f2f0
extern "C" ARM int SkipMovieFrame_ov016_0218f2f0(void* decoder) {
	char* decoderBytes = (char*)decoder;
	unsigned int readFrameCount = *(unsigned int*)(decoderBytes + 0x9c);
	unsigned int decodedFrameCount = *(unsigned int*)(decoderBytes + 0xa0);
	if (readFrameCount >= decodedFrameCount) return 0;
	*(unsigned int*)(decoderBytes + 0x9c) = readFrameCount + 1;
	unsigned int nextFrameReadIndex = *(unsigned int*)(decoderBytes + frameReadIndexOffset) + 1;
	*(unsigned int*)(decoderBytes + frameReadIndexOffset) = nextFrameReadIndex;
	if (nextFrameReadIndex == *(unsigned int*)(decoderBytes + frameBufferCountOffset)) {
		*(unsigned int*)(decoderBytes + frameReadIndexOffset) = 0;
	}
	return 1;
}
