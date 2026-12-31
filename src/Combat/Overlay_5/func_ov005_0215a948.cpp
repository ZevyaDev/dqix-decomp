#include <globaldefs.h>

extern unsigned char gEquipMenuItemCategories_ov005_0215cd18[8];

// USA: GetEquipMenuItemCategory_ov005_0215a948
extern "C" ARM unsigned char GetEquipMenuItemCategory_ov005_0215a948(void *equipMenuUI, int row) {
	if ((unsigned int)row >= 8) return 0;
	return gEquipMenuItemCategories_ov005_0215cd18[row];
}
