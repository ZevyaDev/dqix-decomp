#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalMenuExit_ov004_0216827c
extern "C" ARM int QueueMiniMedalMenuExit_ov004_0216827c(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x15);
	return 0;
}
