#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void* QueueActorAnimationStopCommand_ov001_0215a5f0(void* actorState);

// USA: RunStopActorAnimationScriptCommand_ov001_0215c70c
extern "C" ARM int RunStopActorAnimationScriptCommand_ov001_0215c70c(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    QueueActorAnimationStopCommand_ov001_0215a5f0(actorState);
    return 1;
}
