#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned int);

// USA: SetScriptRefToTickCount_ov001_02163284
extern "C" ARM int SetScriptRefToTickCount_ov001_02163284(void* scriptRef) {
    unsigned int tickCount = GameState::GetInstance()->GetTickCount();
    SetScriptRefInt_ov017_021d6134(scriptRef, tickCount);
    return 1;
}
