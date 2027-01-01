#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void ResetEventActorState_ov001_02159d9c(void* actorState);

// USA: RunResetActorStateScriptCommand_ov001_0215bf34
extern "C" ARM int RunResetActorStateScriptCommand_ov001_0215bf34(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    ResetEventActorState_ov001_02159d9c(actorState);
    return 1;
}
