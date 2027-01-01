#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: WriteWordsLowestByteFirst_ov031_0220ab94
extern "C" ARM void WriteWordsLowestByteFirst_ov031_0220ab94(void* bytes, const void* words, unsigned int length) {
	VectorizedInvertedMemcpy(words, bytes, length);
}
