#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov001_02156ba0;
extern "C" void ClearEventMotionPath_ov001_02156ba0(Struct_ov001_02156ba0* motionPath);

// USA: ClearActorMotion_ov001_02157908
extern "C" ARM void ClearActorMotion_ov001_02157908(void* actorMotion) {
    int i;
    for (i = 0; i < 0x10; i++) {
        memset((char*)actorMotion + i * 0xc, 0, 0xc);
    }
    *(int*)((char*)actorMotion + 0xc0) = 0;
    *(int*)((char*)actorMotion + 0xc4) = 0;
    ClearEventMotionPath_ov001_02156ba0((Struct_ov001_02156ba0*)((char*)actorMotion + 0xc8));
    *(int*)((char*)actorMotion + 0x464) = 0;
    *(int*)((char*)actorMotion + 0x468) = 0;
}
