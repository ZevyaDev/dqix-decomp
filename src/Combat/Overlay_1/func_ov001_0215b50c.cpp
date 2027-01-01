#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetResources_0200fb8c(int*);
struct GameResources;
void SetMainBrightness(GameResources*, int, int);

// USA: RunSetMainBrightnessScriptCommand_ov001_0215b50c
extern "C" ARM int RunSetMainBrightnessScriptCommand_ov001_0215b50c(void* args, int argCount) {
    int brightness;
    int duration = GetScriptValueAsInt_ov017_021d60f4(args);
    brightness = -16;
    if (argCount >= 2) {
        brightness = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    }
    void* gameState = GameState::GetInstance();
    void* resources = GetResources_0200fb8c((int*)gameState);
    if (resources != NULL) {
        SetMainBrightness((GameResources*)resources, brightness, duration);
        GetGameResources();
    }
    return 1;
}
