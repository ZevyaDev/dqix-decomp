#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x1f00
#define REGION_OFFSET_1 0xaa
#define REGION_OFFSET_2 0xf98
#define REGION_OFFSET_3 0xfa0
#define REGION_OFFSET_4 0xa0
#else
#define REGION_OFFSET_0 0x1d00
#define REGION_OFFSET_1 0x72
#define REGION_OFFSET_2 0xd60
#define REGION_OFFSET_3 0xd68
#define REGION_OFFSET_4 0x68
#endif

#include "std_library_functions.h"
#include "Input/Input.h"

extern "C" void ClearPanelCommandsAndExpandSelectedMemberPanel_ov000_02180404(void* battleUI);
extern "C" void PositionPartyMemberPanels_ov000_02174b14(void* battleUI);
extern "C" void PositionPanelMenuWindows_ov000_0217a8f4(void* battleUI);

struct TextWindowManager_0205d1e0;
struct TextWindowManager_0205d274;
struct TextWindowManager_0205d2bc;
struct TextWindowManager_0205d6a0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(struct TextWindowManager_0205d1e0*);
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(struct TextWindowManager_0205d274*);
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc*);
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0*, int);

// USA: CancelFleeCommandOnInput_ov000_0217e46c
extern "C" ARM void CancelFleeCommandOnInput_ov000_0217e46c(char* battleUI) {
    if (g_keyManager.TestKeysPressed(0x802) == 0) {
        if (g_touchInput.pressed_ == 0) {
            return;
        }
    }

    ClearPanelCommandsAndExpandSelectedMemberPanel_ov000_02180404(battleUI);
    PositionPartyMemberPanels_ov000_02174b14(battleUI);
    PositionPanelMenuWindows_ov000_0217a8f4(battleUI);

    *(int*)(battleUI + 0x920) = 0x100;
    *(int*)(battleUI + 0x92c) = 8;
    *(int*)(battleUI + 0x924) = 0x100;
    *(int*)(battleUI + 0x928) = 0x100;

    *(unsigned short*)(battleUI + REGION_OFFSET_0 + REGION_OFFSET_1) &= ~0x38;
    PositionPartyMemberPanels_ov000_02174b14(battleUI);

    memset(battleUI + REGION_OFFSET_2 + 0x1000, 0, 8);
    *(unsigned char*)(battleUI + 0x1000 + REGION_OFFSET_3) = 0;
    signed char windowStackTop = *(signed char*)(battleUI + REGION_OFFSET_0 + REGION_OFFSET_4);
    *(unsigned char*)(battleUI + windowStackTop + 0x1000 + REGION_OFFSET_2) = 1;

    ClearTextWindowManagerBGScreenData_0205d1e0((struct TextWindowManager_0205d1e0*)(battleUI + 0x188));
    FlushTextWindowManagerBGScreenData_0205d274((struct TextWindowManager_0205d274*)(battleUI + 0x188));
    CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((struct TextWindowManager_0205d2bc*)(battleUI + 0x188));
    CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)(battleUI + 0x188), 1);

    *(unsigned short*)(battleUI + REGION_OFFSET_0 + REGION_OFFSET_1) |= 0x2;
}
