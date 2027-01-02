#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalExchangeGreeting_ov004_02168060
extern "C" ARM int QueueMiniMedalExchangeGreeting_ov004_02168060(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x6e);
	return 0;
}
