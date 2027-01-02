#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueTitleMenuExit_ov004_0216d908
extern "C" ARM int QueueTitleMenuExit_ov004_0216d908(void* menu) {
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x3e7);
    return 0;
}
