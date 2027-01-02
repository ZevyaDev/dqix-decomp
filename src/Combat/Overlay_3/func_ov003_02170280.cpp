#include <globaldefs.h>
#include "GameState/GameState.h"



extern "C" int GetMessageWindow_020421a0(void);
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void UpdateMessageWindowGraphics_020439b0(void* window, int isSkippedWhenClosed);
struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc*);

// USA: CopyGuestListTextToVRAM_ov003_02170280
extern "C" ARM void CopyGuestListTextToVRAM_ov003_02170280(void* guestList) {
    unsigned char* guestListBytes = (unsigned char*)guestList;
    GameState* gameState;
    void* messageWindow;
    unsigned int tickCount;
    if (*(int*)(guestListBytes + 0x3c) == 0) {
        return;
    }
    if (*(signed char*)(guestListBytes + 1) <= 1) {
        return;
    }
    gameState = GameState::GetInstance();
    messageWindow = (void*)GetMessageWindow_020421a0();
    tickCount = gameState->GetTickCount();
    DrawMessageGlyphs_0204359c(messageWindow, tickCount);
    UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
    if (*(int*)(guestListBytes + 0x3c) == 0) {
        return;
    }
    CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((struct TextWindowManager_0205d2bc*)*(int*)(guestListBytes + 0x3c));
}
