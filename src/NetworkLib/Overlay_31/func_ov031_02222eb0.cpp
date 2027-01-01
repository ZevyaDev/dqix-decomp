#include <globaldefs.h>

struct Struct_ov031_02222eb0 {
	int sprites_0_[1];
	unsigned char unknown_4_[19];
	unsigned char layout_17_;
};
extern Struct_ov031_02222eb0* gButtonBar_ov031_02250ba8;

extern "C" void SetSpritePosition_ov031_0223bbd8(void* sprite, int entryIndex, int x, int y);
extern unsigned char gButtonBarButtonCounts_ov031_02248940[];
extern unsigned char gButtonBarPositionIndices_ov031_02248932[];
extern unsigned short gButtonBarButtonPositions_ov031_0224891c[];

// USA: SetButtonBarY_ov031_02222eb0
extern "C" ARM void SetButtonBarY_ov031_02222eb0(void* y) {
	Struct_ov031_02222eb0* buttonBar = gButtonBar_ov031_02250ba8;
	int buttonCount = gButtonBarButtonCounts_ov031_02248940[buttonBar->layout_17_];
	SetSpritePosition_ov031_0223bbd8((void*)buttonBar->sprites_0_[2], -1, 0, (int)y);
	int buttonIndex = 0;
	if (buttonCount <= 0) return;
	int entryIndex = -1;
	do {
		buttonBar = gButtonBar_ov031_02250ba8;
		void* buttonSprite = (void*)((int*)buttonBar)[buttonIndex];
		unsigned char layout = buttonBar->layout_17_;
		unsigned char* positionIndices = gButtonBarPositionIndices_ov031_02248932 + layout * 2;
		unsigned char positionIndex = positionIndices[buttonIndex];
		unsigned short x = gButtonBarButtonPositions_ov031_0224891c[positionIndex * 2];
		SetSpritePosition_ov031_0223bbd8(buttonSprite, entryIndex, x, (int)y + 4);
		buttonIndex++;
	} while (buttonIndex < buttonCount);
}
