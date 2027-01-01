#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void SetEventActorIndex_ov001_02159ea8(void* actorState, int actorIndex);

// USA: RunSetActorIndexScriptCommand_ov001_0215bf94
extern "C" ARM int RunSetActorIndexScriptCommand_ov001_0215bf94(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int newActorIndex = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    SetEventActorIndex_ov001_02159ea8(actorState, newActorIndex);
    return 1;
}
