#include <globaldefs.h>
#include "Resource/GameResources.h"
#if defined(jpn)
#define STATE_OFFSET 0x3d30
#define RESOURCE_OFFSET 0x34f8
#else
#define STATE_OFFSET 0x3db8
#define RESOURCE_OFFSET 0x3708
#endif


extern "C" int GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" int DrawEquipMenuEquippedItemArrowMetatiles_ov023_021e3258(void* equipMenu, int topArrowX, int topArrowY, int bottomArrowX, short bottomArrowY);

// USA: DrawEquipMenuEquippedItemArrows_ov005_0215a37c
extern "C" ARM void DrawEquipMenuEquippedItemArrows_ov005_0215a37c(char* equipMenuUI) {
	if (*(unsigned char*)(equipMenuUI + STATE_OFFSET) != 3) return;
	char* gameResources = (char*)GetGameResources();
	int* equipMenuTask = *(int**)(gameResources + RESOURCE_OFFSET);
	int equipMenu = GetEquipMenu_ov017_021a193c(equipMenuTask);
	DrawEquipMenuEquippedItemArrowMetatiles_ov023_021e3258((void*)equipMenu, 0xbd, 0x10, 0xbd, 0x2f);
}
