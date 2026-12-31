#include <globaldefs.h>

struct Struct_ov001_02159f54 { char unknown_0_[0x3c]; void* pNext_3c_; };

extern "C" void* FindFreeActorCommand_ov001_02159eb0(void* actorState);

// USA: AppendActorRotationCommand_ov001_02159f54
extern "C" ARM void* AppendActorRotationCommand_ov001_02159f54(char* actorState) {
    Struct_ov001_02159f54* command = (Struct_ov001_02159f54*)FindFreeActorCommand_ov001_02159eb0(actorState);
    if (command == NULL) return NULL;
    Struct_ov001_02159f54** lastCommandLink = (Struct_ov001_02159f54**)(actorState + 0x14);
    if (*lastCommandLink != NULL) (*lastCommandLink)->pNext_3c_ = command;
    *lastCommandLink = command;
    command->pNext_3c_ = NULL;
    Struct_ov001_02159f54** firstCommandLink = (Struct_ov001_02159f54**)(actorState + 0x10);
    if (*firstCommandLink == NULL) *firstCommandLink = command;
    return command;
}
