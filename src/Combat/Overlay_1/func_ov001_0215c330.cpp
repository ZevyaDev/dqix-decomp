#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(void*);
extern "C" int QueueActorScaleCommand_ov001_0215a608(void* actorState, Struct_ov001_02158efc scale, int duration);

// USA: RunScaleActorScriptCommand_ov001_0215c330
extern "C" ARM int RunScaleActorScriptCommand_ov001_0215c330(void* args, int argCount) {
    int duration = 0;
    void* actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    Struct_ov001_02158efc scale;
    scale.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    scale.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    scale.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x18));
    if (argCount >= 5) {
        duration = (int)GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x20);
    }
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState != NULL) {
        QueueActorScaleCommand_ov001_0215a608(actorState, scale, duration);
        return 1;
    }
    return 0;
}
