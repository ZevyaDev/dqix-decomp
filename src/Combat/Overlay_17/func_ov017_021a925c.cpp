#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void UpdateMessageWindowGraphics_020439b0(void* window, int isSkippedWhenClosed);
extern "C" void func_0205cb60(void* arg0);

// USA: CopyStarflightStopMenuTaskToVRAM_ov017_021a925c
extern "C" ARM void CopyStarflightStopMenuTaskToVRAM_ov017_021a925c(char* task) {
    GameState* gameState = GameState::GetInstance();
    void* messageWindow = (void*)GetMessageWindow_020421a0();
    int tickCount = gameState->GetTickCount();
    DrawMessageGlyphs_0204359c(messageWindow, tickCount);
    UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
    func_0205cb60(task + 0x2c);
}
