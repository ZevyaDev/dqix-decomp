#include <globaldefs.h>

struct Struct_ov001_02159fd4 { char unknown_0_[0x3c]; void* pNext_3c_; };

extern "C" void* FindFreeActorCommand_ov001_02159eb0(void* actorState);

// USA: AppendActorScaleCommand_ov001_02159fd4
extern "C" ARM void* AppendActorScaleCommand_ov001_02159fd4(char* actorState) {
    Struct_ov001_02159fd4* command = (Struct_ov001_02159fd4*)FindFreeActorCommand_ov001_02159eb0(actorState);
    if (command == NULL) return NULL;
    Struct_ov001_02159fd4** lastCommandLink = (Struct_ov001_02159fd4**)(actorState + 0x34);
    if (*lastCommandLink != NULL) (*lastCommandLink)->pNext_3c_ = command;
    *lastCommandLink = command;
    command->pNext_3c_ = NULL;
    Struct_ov001_02159fd4** firstCommandLink = (Struct_ov001_02159fd4**)(actorState + 0x30);
    if (*firstCommandLink == NULL) *firstCommandLink = command;
    return command;
}
