#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetScriptValueAsString_ov017_021d612c(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(void*);
extern "C" void QueueActorMoveCommand_ov001_0215a364(void* actorState, Struct_ov001_02158efc destination, int duration, int heightMode, const char* endAnimationName);

// USA: RunMoveActorScriptCommand_ov001_0215c06c
extern "C" ARM int RunMoveActorScriptCommand_ov001_0215c06c(void* args, int argCount) {
    const char* endAnimationName;
    void* actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    Struct_ov001_02158efc destination;
    destination.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    destination.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    destination.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x18));
    int duration = (int)GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x20);
    endAnimationName = 0;
    if (argCount >= 6) {
        endAnimationName = (const char*)GetScriptValueAsString_ov017_021d612c((char*)args + 0x28);
    }
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState != NULL) {
        QueueActorMoveCommand_ov001_0215a364(actorState, destination, duration, 0, endAnimationName);
        return 1;
    }
    return 0;
}
