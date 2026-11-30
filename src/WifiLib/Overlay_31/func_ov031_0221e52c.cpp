#include <globaldefs.h>

#include "NitroSDK/Memory.h"

// USA: Memset_ov031_0221e52c
extern "C" THUMB void Memset_ov031_0221e52c(void* destination, int value, unsigned int length) {
    VectorizedMemset(destination, (unsigned char)value, length);
}
