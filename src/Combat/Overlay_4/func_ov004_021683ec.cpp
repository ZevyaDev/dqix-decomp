#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalRewardDeclinedMessage_ov004_021683ec
extern "C" ARM int QueueMiniMedalRewardDeclinedMessage_ov004_021683ec(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x83);
	return 0;
}
