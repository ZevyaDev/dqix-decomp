#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueDeleteAdventureLogConfirmation_ov004_0216dc78
extern "C" ARM int QueueDeleteAdventureLogConfirmation_ov004_0216dc78(void* menu) {
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x96);
    return 0;
}
