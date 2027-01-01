#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);

// USA: SetMenuIconShortenedUnderWindow_ov004_021634b8
extern "C" ARM void SetMenuIconShortenedUnderWindow_ov004_021634b8(void* menu, int iconId, int isShortenedUnderWindow) {
	void* objectList = GetMenuObjectList_ov011_021849c8(menu);
	void* icon = FindMenuObjectById_ov023_021f6880(objectList, iconId);
	if (icon != NULL) {
		*((unsigned char*)icon + 0x3a) = (unsigned char)isShortenedUnderWindow;
	}
}
