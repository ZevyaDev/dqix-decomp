#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueChosenMiniMedalReward_ov004_02168670
extern "C" ARM int QueueChosenMiniMedalReward_ov004_02168670(void* menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x69);
	return 0;
}
