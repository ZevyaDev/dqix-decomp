#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void QueueActorAlphaFadeCommand_ov001_0215a4e8(void* actorState, int alpha, int duration);

// USA: RunFadeActorAlphaScriptCommand_ov001_0215c5b4
extern "C" ARM int RunFadeActorAlphaScriptCommand_ov001_0215c5b4(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) {
        return 0;
    }
    int alpha = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    int duration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x10);
    QueueActorAlphaFadeCommand_ov001_0215a4e8(actorState, alpha, duration);
    return 1;
}
