#include <globaldefs.h>

struct Struct_ov003_0216dee4;
extern "C" void DrawGuestListMetatileAt_ov003_0216dee4(struct Struct_ov003_0216dee4* spriteSet, int metatileIndex, int x, int y, int destinationObjIndex, int paletteIndex, int priority);

struct Struct_ov003_0217019c {
	char unknown_0_[0x1];
	signed char state_1_;
	char unknown_2_[0xc - 0x2];
	signed short touchedGroupId_c_;
	char unknown_e_[0x68 - 0xe];
};

// USA: DrawGuestListCloseButton_ov003_021702e4
extern "C" ARM void DrawGuestListCloseButton_ov003_021702e4(struct Struct_ov003_0217019c* guestList) {
	signed char state = guestList->state_1_;
	if (state == 0)
		return;
	if (state == 1)
		return;
	short touchedGroupId = guestList->touchedGroupId_c_;
	int metatileIndex = 7, paletteIndex = 4;
	if (touchedGroupId == 5) {
		metatileIndex = 6;
		paletteIndex = 3;
	}
	DrawGuestListMetatileAt_ov003_0216dee4((struct Struct_ov003_0216dee4*)((char*)guestList + 0x68), metatileIndex, 0xcc, 0xb, -1, paletteIndex, 3);
}
