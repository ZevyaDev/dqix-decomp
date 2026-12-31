#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ZeroBytes_ov031_022415b4
extern "C" ARM void ZeroBytes_ov031_022415b4(void* destination, unsigned int length) {
	VectorizedMemset(destination, 0, length);
}
