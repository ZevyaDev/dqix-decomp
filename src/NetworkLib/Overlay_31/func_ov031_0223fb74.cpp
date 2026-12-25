#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: Memcpy_ov031_0223fb74
extern "C" ARM void Memcpy_ov031_0223fb74(void* destination, const void* source, unsigned int length) {
	VectorizedInvertedMemcpy(source, destination, length);
}
