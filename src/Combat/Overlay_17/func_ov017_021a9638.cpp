#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void DrawMessageGlyphs_0204359c(void* window, int glyphCount);
extern "C" void UpdateMessageWindowGraphics_020439b0(int window, int isSkippedWhenClosed);

// USA: CopyShipPromptTaskToVRAM_ov017_021a9638
extern "C" ARM void CopyShipPromptTaskToVRAM_ov017_021a9638(void*) {
	GameState* gameState = GameState::GetInstance();
	int messageWindow = GetMessageWindow_020421a0();
	unsigned int tickCount = gameState->GetTickCount();
	DrawMessageGlyphs_0204359c((void*)messageWindow, tickCount);
	UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
}
