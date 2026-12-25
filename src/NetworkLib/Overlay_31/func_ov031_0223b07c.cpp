#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* gSettingsTransfer_ov031_02290d20;

// USA: ResetSettingsTransferMessages_ov031_0223b07c
extern "C" ARM void ResetSettingsTransferMessages_ov031_0223b07c() {
    VectorizedMemset((char*)gSettingsTransfer_ov031_02290d20 + 0x100, 0, 0x100);
    VectorizedMemset(gSettingsTransfer_ov031_02290d20, 0, 0x100);
    *(void**)((char*)gSettingsTransfer_ov031_02290d20 + 0xab0) = gSettingsTransfer_ov031_02290d20;
}
