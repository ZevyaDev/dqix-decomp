#include <globaldefs.h>

struct MenuLayout_0207fd88;
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(struct MenuLayout_0207fd88* menuLayout);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void UpdateMessageWindowGraphics_020439b0(void* window, int isSkippedWhenClosed);

// USA: CopyDeadPartyMenuTaskToVRAM_ov017_021aaec8
extern "C" ARM void CopyDeadPartyMenuTaskToVRAM_ov017_021aaec8(char* task) {
	if (*(int*)(task + 0x14) == 5) {
		void* menuLayout = *(void**)(task + 0x18);
		if (menuLayout != NULL) CopyMenuLayoutBGScreenDataToVRAM_0207fd88((struct MenuLayout_0207fd88*)menuLayout);
	}
	void* messageWindow = (void*)GetMessageWindow_020421a0();
	DrawMessageGlyphs_0204359c(messageWindow, 8);
	UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
}
