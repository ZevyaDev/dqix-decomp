#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueTitleMenuReopen_ov004_0216dc60
extern "C" ARM int QueueTitleMenuReopen_ov004_0216dc60(void* menu) {
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x12d);
    return 0;
}
