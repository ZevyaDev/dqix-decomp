#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int IsMultibootChildId_ov027_021d9de8(unsigned int childId);
extern "C" void VectorizedInvertedMemcpy(const void* src, void* dst, unsigned int len);

extern char* gMultibootParent_ov027_021e33ec;

// USA: GetMultibootChildConsoleInfo_ov027_021d8a68
extern "C" ARM void* GetMultibootChildConsoleInfo_ov027_021d8a68(int childId) {
    int priorState = DisableIRQInterrupts();
    if (gMultibootParent_ov027_021e33ec == 0) goto fail;
    if (!IsMultibootChildId_ov027_021d9de8(childId)) goto fail;
    VectorizedInvertedMemcpy(gMultibootParent_ov027_021e33ec + 0x1340 + (childId - 1) * 0x16, gMultibootParent_ov027_021e33ec + 0x1772, 0x16);
    SetIRQInterruptState(priorState);
    return gMultibootParent_ov027_021e33ec + 0x1772;
fail:
    SetIRQInterruptState(priorState);
    return 0;
}
