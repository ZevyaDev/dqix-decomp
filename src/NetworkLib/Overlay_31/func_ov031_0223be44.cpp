#include <globaldefs.h>

extern "C" int func_ov031_0223da38(int arg0);
extern "C" int CopySpriteOAMEntries_ov031_0223bdb0(int, int, int);

// USA: CreateSpriteOAMEntry_ov031_0223be44
extern "C" ARM int CreateSpriteOAMEntry_ov031_0223be44(int isSubScreen, int spriteId) {
	int oamEntry = func_ov031_0223da38(isSubScreen);
	CopySpriteOAMEntries_ov031_0223bdb0(isSubScreen, spriteId, oamEntry);
	return oamEntry;
}
