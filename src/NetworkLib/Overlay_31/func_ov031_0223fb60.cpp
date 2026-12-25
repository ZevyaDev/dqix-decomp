#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ZeroBytes_ov031_0223fb60
extern "C" ARM void ZeroBytes_ov031_0223fb60(void *destination, unsigned int length) {
    VectorizedMemset(destination, 0, length);
}
