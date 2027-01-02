#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(int menu, int entryId);

// USA: QueueTreasureMapMenuClose_ov004_0216589c
extern "C" ARM int QueueTreasureMapMenuClose_ov004_0216589c(int menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x64);
	return 0;
}
