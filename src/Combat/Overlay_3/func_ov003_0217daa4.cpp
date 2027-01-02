#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0217daa4_144 = 0x8c };
#else
enum { Enum_ov003_0217daa4_144 = 0x90 };
#endif

extern "C" int GetMessageWindow_020421a0(void);
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void UpdateMessageWindowGraphics_020439b0(void* window, int isSkippedWhenClosed);
struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc* windowManager);

// USA: CopyRoomSelectMenuToVRAM_ov003_0217daa4
extern "C" ARM void CopyRoomSelectMenuToVRAM_ov003_0217daa4(char* roomSelectMenu) {
    int messageWindow = GetMessageWindow_020421a0();
    DrawMessageGlyphs_0204359c((void*)messageWindow, 2);
    UpdateMessageWindowGraphics_020439b0((void*)messageWindow, 0);
    struct TextWindowManager_0205d2bc* windowManager = *(struct TextWindowManager_0205d2bc**)(roomSelectMenu + Enum_ov003_0217daa4_144);
    if (windowManager == 0) return;
    if (*(signed char*)(roomSelectMenu + 4) == 2 || *(signed char*)(roomSelectMenu + 5) == 0) {
        CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(windowManager);
    }
}
