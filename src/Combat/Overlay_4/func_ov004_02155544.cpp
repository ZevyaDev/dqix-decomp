#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" unsigned short func_ov023_021f6f10(void*);
extern "C" void ShowItemListPage_ov004_0215534c(void*);

// USA: ShowCurrentItemListPage_ov004_02155544
extern "C" ARM int ShowCurrentItemListPage_ov004_02155544(void* menu) {
	void* objectList = GetMenuObjectList_ov011_021849c8(menu);
	void* grid = FindMenuObjectById_ov023_021f6880(objectList, 0x2c);
	if (!grid) return 0;
	if (func_ov023_021f6f10(grid) != 7) return 0;
	void* window = FindMenuObjectById_ov023_021f6880(objectList, 3);
	if (!window) return 0;
	if (func_ov023_021f6f10(window) != 6) return 0;
	ShowItemListPage_ov004_0215534c(menu);
	return 0;
}
