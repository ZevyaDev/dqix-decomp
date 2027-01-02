#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalRewardList_ov004_021680b8
extern "C" ARM int QueueMiniMedalRewardList_ov004_021680b8(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x66);
	return 0;
}
