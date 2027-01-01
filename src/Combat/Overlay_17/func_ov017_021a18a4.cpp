#include <globaldefs.h>

struct Struct_ov017_021a18a4;
extern "C" void CopyEquipMenuUIToVRAM_ov023_021e3184(Struct_ov017_021a18a4*);

// USA: CopyEquipMenuTaskToVRAM_ov017_021a18a4
extern "C" ARM void CopyEquipMenuTaskToVRAM_ov017_021a18a4(void* task) {
	unsigned char step = *((unsigned char*)task + 0x22);
	if (step <= 1) return;
	void* equipMenu = *(void**)((char*)task + 0x1c);
	if (!equipMenu) return;
	CopyEquipMenuUIToVRAM_ov023_021e3184((Struct_ov017_021a18a4*)equipMenu);
}
