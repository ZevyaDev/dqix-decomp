#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ReadWordsLowestByteFirst_ov031_0220abac
extern "C" ARM void ReadWordsLowestByteFirst_ov031_0220abac(void* words, const void* bytes, unsigned int length) {
	VectorizedInvertedMemcpy(bytes, words, length);
}
