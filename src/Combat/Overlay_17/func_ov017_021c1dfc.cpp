#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void UpdateMessageWindowGraphics_020439b0(void* window, int isSkippedWhenClosed);

// USA: CopyVehicleDepartureTaskToVRAM_ov017_021c1dfc
extern "C" ARM void CopyVehicleDepartureTaskToVRAM_ov017_021c1dfc(void*) {
    GameState* gameState = GameState::GetInstance();
    void* messageWindow = (void*)GetMessageWindow_020421a0();
    int tickCount = gameState->GetTickCount();
    DrawMessageGlyphs_0204359c(messageWindow, tickCount);
    UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
}
