#include <globaldefs.h>

extern "C" void UpdateItemInfoPanel_ov023_021dc488(void*);

// USA: UpdateMenuObjectItemInfoPanel_ov023_021fbd90
extern "C" ARM void UpdateMenuObjectItemInfoPanel_ov023_021fbd90(void* object) {
	UpdateItemInfoPanel_ov023_021dc488((char*)object + 0x20);
	*(int*)((char*)object + 0x1c) = 2;
}
