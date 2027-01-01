#include <globaldefs.h>

struct Struct_ov031_022383fc {
	unsigned char unknown_0_[0x1c];
	unsigned char layout_1c_;
};
extern Struct_ov031_022383fc* gDialog_ov031_02290d10;

struct OAMAllocation_ov031_022269d8;
struct OAMEntry_ov031_02223268_2;
extern "C" OAMEntry_ov031_02223268_2* GetSpriteOAMEntry_ov031_0223baa0(OAMAllocation_ov031_022269d8* sprite, int entryIndex);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int isSubScreen, int spriteId, void* oamEntries);
extern "C" void SetSpritePosition_ov031_0223bbd8(void* sprite, int entryIndex, int x, int y);

struct OAMAllocation_ov031_02222ce4;
extern "C" ARM void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);

extern unsigned char gDialogButtonSpriteIds_ov031_022492fe[];
extern unsigned char gDialogChoicePositionIndices_ov031_022492ea[];
extern unsigned short gDialogChoicePositions_ov031_02249364[];
extern unsigned short data_ov031_02249366[];

// USA: ShowDialogButtonAsPressed_ov031_022383fc
extern "C" ARM void ShowDialogButtonAsPressed_ov031_022383fc(int buttonIndex) {
	OAMEntry_ov031_02223268_2* oamEntries = GetSpriteOAMEntry_ov031_0223baa0(
		*(OAMAllocation_ov031_022269d8**)((char*)gDialog_ov031_02290d10 + 8 + buttonIndex * 4), 0);

	unsigned char spriteLayout = gDialog_ov031_02290d10->layout_1c_;
	unsigned char spriteId = *((unsigned char*)gDialogButtonSpriteIds_ov031_022492fe + spriteLayout * 2 + buttonIndex);
	CopySpriteOAMEntries_ov031_0223bdb0(0, spriteId + 1, oamEntries);

	unsigned char positionLayout = gDialog_ov031_02290d10->layout_1c_;
	OAMAllocation_ov031_022269d8* movedSprite = *(OAMAllocation_ov031_022269d8**)((char*)gDialog_ov031_02290d10 + 8 + buttonIndex * 4);
	unsigned char positionIndex = *((unsigned char*)gDialogChoicePositionIndices_ov031_022492ea + positionLayout * 2 + buttonIndex);
	unsigned short x = *(unsigned short*)((char*)gDialogChoicePositions_ov031_02249364 + positionLayout * 8 + positionIndex * 4);
	unsigned short y = *(unsigned short*)((char*)data_ov031_02249366 + positionLayout * 8 + positionIndex * 4);
	SetSpritePosition_ov031_0223bbd8(movedSprite, -1, x, y);

	void* prioritySprite = *(void**)((char*)gDialog_ov031_02290d10 + 8 + buttonIndex * 4);
	SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)prioritySprite, -1, 0);
}
