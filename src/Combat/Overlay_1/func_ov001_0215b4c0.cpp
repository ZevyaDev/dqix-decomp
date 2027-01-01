#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetResources_0200fb8c(int*);
struct GameResources;
void SetMainBrightness(GameResources*, int, int);

// USA: RunResetMainBrightnessScriptCommand_ov001_0215b4c0
extern "C" ARM int RunResetMainBrightnessScriptCommand_ov001_0215b4c0(void* args, int argCount) {
    int duration = GetScriptValueAsInt_ov017_021d60f4(args);
    if (argCount >= 2) {
        GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    }
    void* gameState = GameState::GetInstance();
    void* resources = GetResources_0200fb8c((int*)gameState);
    if (resources != NULL) {
        SetMainBrightness((GameResources*)resources, 0, duration);
        GetGameResources();
    }
    return 1;
}
