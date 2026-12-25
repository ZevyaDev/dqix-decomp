#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: Memcpy_ov031_022415c8
extern "C" ARM void Memcpy_ov031_022415c8(void* destination, const void* source, unsigned int length) {
	VectorizedInvertedMemcpy(source, destination, length);
}
