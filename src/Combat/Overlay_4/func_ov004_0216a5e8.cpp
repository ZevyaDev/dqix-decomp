#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueuePalOptionsMenu_ov004_0216a5e8
extern "C" ARM int QueuePalOptionsMenu_ov004_0216a5e8(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x5b);
	return 0;
}
