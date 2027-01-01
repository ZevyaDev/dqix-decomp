#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void ShowEventSprite_ov017_0219b43c(void* gameResources, int spriteKind, Struct_ov001_02158efc* worldPosition, int offsetX, int offsetY);

// USA: RunShowEventSpriteAtActorScriptCommand_ov001_0215fe50
extern "C" ARM int RunShowEventSpriteAtActorScriptCommand_ov001_0215fe50(void* args, int argCount) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* spriteKindParam = (char*)args + 0x8;
    args = (char*)args + 0x10;
    int offsetX;
    int offsetY;
    int spriteKind = GetScriptValueAsInt_ov017_021d60f4(spriteKindParam);
    char* actorState = (char*)GetEventActorState_ov001_0215ab20(actorIndex);
    if (!actorState) {
        return 0;
    }
    Struct_ov001_02158efc position = *(Struct_ov001_02158efc*)(actorState + 0x74);
    offsetX = 0;
    offsetY = 0;
    if (argCount >= 3) {
        offsetX = GetScriptValueAsInt_ov017_021d60f4(args);
        args = (char*)args + 0x8;
    }
    if (argCount >= 4) {
        offsetY = GetScriptValueAsInt_ov017_021d60f4(args);
    }
    ShowEventSprite_ov017_0219b43c(GetGameResources(), spriteKind, &position, offsetX, offsetY);
    return 1;
}
