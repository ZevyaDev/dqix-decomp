#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetResources_0200fb8c(int*);
struct GameResources;
void SetBrightness(GameResources*, int, int);

// USA: RunSetBrightnessScriptCommand_ov001_0215b318
extern "C" ARM int RunSetBrightnessScriptCommand_ov001_0215b318(void* args, int argCount) {
#if defined(jpn)
    enum { Enum_ov001_0215b318_1844 = 0x524, Enum_ov001_0215b318_258 = 0xfe };
#else
    enum { Enum_ov001_0215b318_1844 = 0x734, Enum_ov001_0215b318_258 = 0x102 };
#endif
    int brightness;
    int duration = GetScriptValueAsInt_ov017_021d60f4(args);
    brightness = -16;
    if (argCount >= 2) {
        brightness = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    }
    void* gameState = GameState::GetInstance();
    void* resources = GetResources_0200fb8c((int*)gameState);
    if (resources != NULL) {
        SetBrightness((GameResources*)resources, brightness, duration);
        char* eventTask = *(char**)(((char*)GetGameResources()) + 0x3000 + Enum_ov001_0215b318_1844);
        if (*(unsigned short*)(eventTask + 0xa) <= 3) {
            *(unsigned char*)(eventTask + Enum_ov001_0215b318_258) = 1;
        }
    }
    return 1;
}
