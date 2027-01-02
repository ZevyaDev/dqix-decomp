#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueuePalsListGridRebuild_ov004_0216a7fc
extern "C" ARM int QueuePalsListGridRebuild_ov004_0216a7fc(void* menu) {
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x54);
    return 0;
}
