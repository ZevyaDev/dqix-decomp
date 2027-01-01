#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(void*);
extern "C" void* QueueActorPositionCommand_ov001_0215a330(void* actorState, Struct_ov001_02158efc position);

// USA: RunSetActorPositionScriptCommand_ov001_0215bfd4
extern "C" ARM int RunSetActorPositionScriptCommand_ov001_0215bfd4(void* args) {
    void* actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    Struct_ov001_02158efc position;
    position.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    position.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    position.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x18));
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState != NULL) {
        QueueActorPositionCommand_ov001_0215a330(actorState, position);
        return 1;
    }
    return 0;
}
