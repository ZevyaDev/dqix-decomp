#include <globaldefs.h>

struct SpriteDefinition_ov031_0223be70 { unsigned short entryCount_0_; short unknown_2_; int unknown_4_; };
extern SpriteDefinition_ov031_0223be70* gSpriteDefinitions_ov031_02290d2c[];

extern "C" void* AllocateOAMRange_ov031_0223b8c4(int, int, int);
extern "C" void* GetSpriteOAMEntry_ov031_0223baa0(void*, int);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int, int, void*);

// USA: CreateSprite_ov031_0223be70
extern "C" ARM void* CreateSprite_ov031_0223be70(int isSubScreen, int spriteId, int isFromFront) {
	int entryCount = gSpriteDefinitions_ov031_02290d2c[isSubScreen][spriteId].entryCount_0_;
	void* sprite = AllocateOAMRange_ov031_0223b8c4(isSubScreen, entryCount, isFromFront);
	void* oamEntries = GetSpriteOAMEntry_ov031_0223baa0(sprite, 0);
	CopySpriteOAMEntries_ov031_0223bdb0(isSubScreen, spriteId, oamEntries);
	return sprite;
}
