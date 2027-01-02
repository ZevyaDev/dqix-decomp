#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" float GetScriptValueAsFloat_ov017_021d6110(void* value);
extern "C" const char* GetScriptValueAsString_ov017_021d612c(void* value);
extern "C" int GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void QueueActorMoveCommand_ov001_0215a364(void* actorState, Struct_ov001_02158efc destination, int duration, int heightMode, const char* endAnimationName);

// USA: RunMoveActorAlongGroundScriptCommand_ov001_0215c994
extern "C" ARM int RunMoveActorAlongGroundScriptCommand_ov001_0215c994(void* args, int argCount) {
    // `label` is DECLARED first on purpose even though it is DEFINED last. Declaration order
    // participates in callee-saved colouring: with `id` declared first, `id` took r4 and the `mode`
    // param took r5 — the exact inversion of the target. Hoisting this declaration above `id` flips
    // that pair (mode->r4, id->r5) and byte-matches. Nothing else about the code changes.
    const char* endAnimationName;
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    Struct_ov001_02158efc destination;
    // 4096.0f * x -> _fmul(0x45800000, x) then _ffix : the float->fx32 idiom. The constant must be
    // the LEFT operand or the argument registers swap.
    destination.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 8));
    destination.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    destination.y_4_ = 0xa000;
    int duration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x18);
    endAnimationName = 0;
    if (argCount >= 5) {
        endAnimationName = GetScriptValueAsString_ov017_021d612c((char*)args + 0x20);
    }
    void* actorState = (void*)GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == 0) {
        return 0;
    }
    QueueActorMoveCommand_ov001_0215a364(actorState, destination, duration, 1, endAnimationName);
    return 1;
}
