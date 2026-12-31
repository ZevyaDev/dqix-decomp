#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov001_02159ef0 { char unknown_0_[0x3c]; int pNext_3c_; };
extern "C" void ClearActorCommand_ov001_02159cfc(Struct_ov001_02159ef0* command);

// USA: ClearActorCommandAndGetNext_ov001_02159ef0
extern "C" ARM int ClearActorCommandAndGetNext_ov001_02159ef0(void* actorState, Struct_ov001_02159ef0* command) {
    if (command == NULL) return 0;
    int nextCommand = command->pNext_3c_;
    ClearActorCommand_ov001_02159cfc(command);
    return nextCommand;
}
