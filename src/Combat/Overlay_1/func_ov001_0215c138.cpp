#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(void*);
extern "C" void* QueueActorRotationCommand_ov001_0215a44c(void* actorState, Struct_ov001_02158efc rotation);

// USA: RunSetActorRotationScriptCommand_ov001_0215c138
extern "C" ARM int RunSetActorRotationScriptCommand_ov001_0215c138(void* args) {
    void* actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    Struct_ov001_02158efc rotation;
    rotation.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    rotation.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    rotation.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x18));
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState != NULL) {
        QueueActorRotationCommand_ov001_0215a44c(actorState, rotation);
        return 1;
    }
    return 0;
}
