#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* func_ov001_02159f54(void*);

struct Struct_ov001_0215a480 {
    unsigned int unknown_0_;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
};

// USA: AppendActorTurnCommand_ov001_0215a480
extern "C" ARM void AppendActorTurnCommand_ov001_0215a480(void* actorState, struct Struct_ov001_0215a480 rotation, unsigned int duration, unsigned int isAngleDecreasing) {
    void* command = func_ov001_02159f54(actorState);
    if (command != NULL) {
        *(int*)command = 8;
        memcpy((char*)command + 0x4, &rotation, sizeof(rotation));
        *(unsigned int*)((char*)command + 0x10) = duration;
        *(unsigned int*)((char*)command + 0x14) = isAngleDecreasing;
    }
}
