#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0217da48_144 = 0x8c };
#else
enum { Enum_ov003_0217da48_144 = 0x90 };
#endif


struct TextWindowManager_0205d1e0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(TextWindowManager_0205d1e0*);
struct TextWindowManager_0205d228;
extern "C" void DrawTextWindows_0205d228(TextWindowManager_0205d228*);
struct TextWindowManager_0205d274;
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(TextWindowManager_0205d274*);
extern "C" void FillBGUnderTextWindows_0205da88(void*, int, int, int);
extern "C" void DrawRoomSelectMenuCursorSprite_ov003_0217e100(void* roomSelectMenu);

// USA: DrawRoomSelectMenu_ov003_0217da48
extern "C" ARM void DrawRoomSelectMenu_ov003_0217da48(void* roomSelectMenu) {
    unsigned char* roomSelectMenuBytes = (unsigned char*)roomSelectMenu;
    void* windowManager = *(void**)(roomSelectMenuBytes + Enum_ov003_0217da48_144);
    if (windowManager != 0) {
        signed char state = *(signed char*)(roomSelectMenuBytes + 4);
        if (state == 2 || *(signed char*)(roomSelectMenuBytes + 5) == 0) {
            ClearTextWindowManagerBGScreenData_0205d1e0((TextWindowManager_0205d1e0*)windowManager);
            DrawTextWindows_0205d228((TextWindowManager_0205d228*)(*(void**)(roomSelectMenuBytes + Enum_ov003_0217da48_144)));
            FillBGUnderTextWindows_0205da88(*(void**)(roomSelectMenuBytes + Enum_ov003_0217da48_144), 2, 1, 1);
            FlushTextWindowManagerBGScreenData_0205d274((TextWindowManager_0205d274*)(*(void**)(roomSelectMenuBytes + Enum_ov003_0217da48_144)));
        }
    }
    DrawRoomSelectMenuCursorSprite_ov003_0217e100(roomSelectMenu);
}
