#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetScriptValueAsString_ov017_021d612c(void*);
extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int);
extern "C" void QueueActorAnimationCommand_ov001_0215a550(int actorState, char* animationName, int animationFlags, int arg3);

// USA: RunSetActorAnimationScriptCommand_ov001_0215c298
extern "C" ARM int RunSetActorAnimationScriptCommand_ov001_0215c298(char* args, int argCount) {
    int var0 = 0x1000;
    int animationFlags;
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    char* animationNameArg = args + 0x8;
    args += 0x10;
    char* animationName = (char*)GetScriptValueAsString_ov017_021d612c(animationNameArg);
    animationFlags = 0;
    if (argCount >= 3) {
        animationFlags = GetScriptValueAsInt_ov017_021d60f4(args);
        args += 0x8;
    }
    if (argCount >= 4) {
        var0 = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
    }
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    QueueActorAnimationCommand_ov001_0215a550((int)actorState, animationName, animationFlags, var0);
    return 1;
}
