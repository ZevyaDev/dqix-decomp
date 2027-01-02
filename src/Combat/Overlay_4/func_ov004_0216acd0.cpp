#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueStorySoFarMenuExit_ov004_0216acd0
extern "C" ARM int QueueStorySoFarMenuExit_ov004_0216acd0(void* menu) {
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x3e7);
    return 0;
}
