#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);

// USA: RunSetDayTimerRunningScriptCommand_ov001_02164080
extern "C" ARM int RunSetDayTimerRunningScriptCommand_ov001_02164080(void* args) {
    int var0 = GetScriptValueAsInt_ov017_021d60f4(args);
    GameState* gameState = GameState::GetInstance();
    if (var0 != 0)
        gameState->SetDayTimerRunning(0);
    else
        gameState->SetDayTimerRunning(1);
    return 1;
}
