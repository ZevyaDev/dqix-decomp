#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ClearMultibootWorkerJob_ov027_021dd3cc
extern "C" ARM void ClearMultibootWorkerJob_ov027_021dd3cc(void* job) {
    VectorizedMemset(job, 0, 0x20);
}
