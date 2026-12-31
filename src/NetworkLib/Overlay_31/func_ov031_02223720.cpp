#include <globaldefs.h>

extern unsigned char gPairedCursorSpriteIds_ov031_02248998[];
extern int* gCursorSprites_ov031_02250bf0;

extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" int CreateSprite_ov031_0223be70(int isSubScreen, int spriteId, int isFromFront);
extern "C" void SetSpritePosition_ov031_0223bbd8(void* sprite, int entryIndex, int x, int y);

struct OAMAllocation_ov031_02222ce4 { unsigned char unknown_0_[8]; void* pOAMEntries_8_; unsigned char oamCount_c_; };
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);

// USA: ShowPairedCursor_ov031_02223720
extern "C" ARM void ShowPairedCursor_ov031_02223720(int cursorSpritePair, int left, int right, int top) {
	FreeCursorSprites_ov031_022238cc();
	unsigned char* spriteIds = &gPairedCursorSpriteIds_ov031_02248998[cursorSpritePair * 2];
	int i = 0;
	int isSubScreen = 0;
	int isFromFront = 1;
	int entryIndex = -1;
	int priority = isFromFront;
	do {
		int sprite = CreateSprite_ov031_0223be70(isSubScreen, *spriteIds++, isFromFront);
		gCursorSprites_ov031_02250bf0[i] = sprite;
		SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gCursorSprites_ov031_02250bf0[i], entryIndex, priority);
		i++;
	} while (i < 2);
	SetSpritePosition_ov031_0223bbd8((void*)gCursorSprites_ov031_02250bf0[0], -1, left, top);
	SetSpritePosition_ov031_0223bbd8((void*)gCursorSprites_ov031_02250bf0[1], -1, right, top);
}
