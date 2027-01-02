#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int);
extern "C" int fix32_Atan2(int arg0, int arg1);
int fix32ReduceAngle0To2Pi(int angle);
int fix32abs(int x);

struct Struct_ov001_0215a480 {
    unsigned int x_0_;
    unsigned int y_4_;
    unsigned int z_8_;
};
extern "C" void AppendActorTurnCommand_ov001_0215a480(void* actorState, struct Struct_ov001_0215a480 rotation, unsigned int duration, unsigned int isAngleDecreasing);

// USA: RunTurnActorToActorScriptCommand_ov001_0215c5fc
extern "C" ARM int RunTurnActorToActorScriptCommand_ov001_0215c5fc(void* args, int argCount) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    int targetActorIndex = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    void* targetActorState = GetEventActorState_ov001_0215ab20(targetActorIndex);
    if (targetActorState == NULL) return 0;

    int xDifference = *(int*)((char*)targetActorState + 0x74) - *(int*)((char*)actorState + 0x74);
    int zDifference = *(int*)((char*)targetActorState + 0x7c) - *(int*)((char*)actorState + 0x7c);
    struct Struct_ov001_0215a480 rotation;
    memcpy(&rotation, (char*)actorState + 0x80, sizeof(rotation));
    rotation.y_4_ = fix32ReduceAngle0To2Pi(fix32_Atan2(xDifference, zDifference));

    unsigned int duration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x10);
    unsigned int isAngleDecreasing;
    if (argCount >= 4) {
        isAngleDecreasing = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x18);
    } else {
        short yawDifference = (short)(*(int*)((char*)actorState + 0x84)) - (short)rotation.y_4_;
        if (fix32abs(yawDifference) > 0x3244) {
            isAngleDecreasing = (yawDifference < 0) ? 1 : 0;
        } else {
            if (yawDifference < 0) {
                isAngleDecreasing = 0;
            } else {
                isAngleDecreasing = 1;
            }
        }
    }

    AppendActorTurnCommand_ov001_0215a480(actorState, rotation, duration, isAngleDecreasing);
    return 1;
}
