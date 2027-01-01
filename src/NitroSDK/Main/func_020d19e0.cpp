#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ClearGBASlotTask_020d19e0
extern "C" ARM void ClearGBASlotTask_020d19e0(void* task) {
    VectorizedMemset(task, 0, 0x24);
}
