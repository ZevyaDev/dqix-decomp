#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalExchangeFarewell_ov004_02168268
extern "C" ARM int QueueMiniMedalExchangeFarewell_ov004_02168268(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x97);
	return 0;
}
