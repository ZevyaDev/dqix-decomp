#include <globaldefs.h>

// USA: GetGuestMenuMarkPosition_ov003_0217063c
extern "C" ARM void GetGuestMenuMarkPosition_ov003_0217063c(unsigned char* guestList, unsigned short* outX, unsigned short* outY) {
	signed char state = (signed char)guestList[1];
	unsigned short flags;
	if (state == 5) {
		flags = *(unsigned short*)(guestList + 0x20);
		if ((flags & 0x10) || (flags & 0x4)) {
			signed char menuCursorIndex;
			*outX = 0x2c;
			menuCursorIndex = (signed char)guestList[8];
			*outY = menuCursorIndex + (menuCursorIndex << 4) + 0x3a;
			return;
		}
	}
	*outX = 0;
	*outY = 0;
}
