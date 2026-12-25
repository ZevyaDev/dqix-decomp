#include <globaldefs.h>

extern "C" void ResetFlagManager_0206ddb8(void*);

// USA: ResetFlagManagerAndTriggers_0205facc
extern "C" ARM void ResetFlagManagerAndTriggers_0205facc(void* flagManager) {
    ResetFlagManager_0206ddb8(flagManager);
    *(int*)((char*)flagManager + 0x480) = 0;
    *(int*)((char*)flagManager + 0x47c) = 0;
    *(int*)((char*)flagManager + 0x494) = 0;
    *(int*)((char*)flagManager + 0x498) = 0;
    *(char*)((char*)flagManager + 0x492) = 0;
}
