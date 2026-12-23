#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* gConfigurationTransfer_ov031_02290d20;

// USA: func_ov031_0223b07c
extern "C" ARM void func_ov031_0223b07c() {
    VectorizedMemset((char*)gConfigurationTransfer_ov031_02290d20 + 0x100, 0, 0x100);
    VectorizedMemset(gConfigurationTransfer_ov031_02290d20, 0, 0x100);
    *(void**)((char*)gConfigurationTransfer_ov031_02290d20 + 0xab0) = gConfigurationTransfer_ov031_02290d20;
}
