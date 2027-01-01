#include <globaldefs.h>

extern "C" void ResetFlagManagerAndTriggers_0205facc(void*);
extern "C" void ResetFlagManager_0206ddb8(void*);

// USA: ConstructFlagManager_02064d1c
extern "C" ARM void* ConstructFlagManager_02064d1c(void* flagManager) {
    ResetFlagManager_0206ddb8(flagManager);
    ResetFlagManagerAndTriggers_0205facc(flagManager);
    return flagManager;
}
