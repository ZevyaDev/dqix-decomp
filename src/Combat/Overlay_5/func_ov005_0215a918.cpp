#include <globaldefs.h>

extern unsigned char gEquipMenuSlots_ov005_0215cd28[8];

// USA: GetEquipMenuSlot_ov005_0215a918
extern "C" ARM unsigned char GetEquipMenuSlot_ov005_0215a918(void *equipMenuUI, int row) {
	if ((unsigned int)row >= 8) return 0;
	return gEquipMenuSlots_ov005_0215cd28[row];
}
