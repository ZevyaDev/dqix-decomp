#include <globaldefs.h>


extern "C" void DrawEquipMenu_ov023_021e3134(void*);

// USA: DrawEquipMenuTask2D_ov017_021a1880
extern "C" ARM void DrawEquipMenuTask2D_ov017_021a1880(void* task) {
	unsigned char step = *((unsigned char*)task + 0x22);
	if (step <= 1) return;
	void* equipMenu = *(void**)((char*)task + 0x1c);
	if (!equipMenu) return;
	DrawEquipMenu_ov023_021e3134(equipMenu);
}
