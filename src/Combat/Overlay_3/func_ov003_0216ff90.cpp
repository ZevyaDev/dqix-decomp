#include <globaldefs.h>

struct TextWindowManager_0205dee8;
extern "C" void SetCursorTextWindow_0205dee8(struct TextWindowManager_0205dee8* windowManager, int windowId);

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

// USA: CloseGuestMenuWindow_ov003_0216ff90
extern "C" ARM void CloseGuestMenuWindow_ov003_0216ff90(char* guestList) {
	if (*(void**)(guestList + 0x3c) == 0) return;
	SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8*)*(void**)(guestList + 0x3c), 0);
	CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)*(void**)(guestList + 0x3c), 0);
}
