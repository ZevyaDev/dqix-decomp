#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int);
extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* QueueActorRadiusCommand_ov001_0215a654(void* actorState, int radius);

// USA: RunSetActorRadiusScriptCommand_ov001_0215c858
extern "C" ARM int RunSetActorRadiusScriptCommand_ov001_0215c858(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    int radius = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    QueueActorRadiusCommand_ov001_0215a654(actorState, radius);
    return 1;
}
