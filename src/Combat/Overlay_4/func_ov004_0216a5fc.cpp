#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueuePalOptionsClose_ov004_0216a5fc
extern "C" ARM int QueuePalOptionsClose_ov004_0216a5fc(void* menu) {
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x52);
    return 0;
}
