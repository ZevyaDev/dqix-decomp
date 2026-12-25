#include <globaldefs.h>

struct Struct_ov001_02159d44 { void* pCommands_0_; int commandCount_4_; char unknown_8_[0x88]; int radius_90_; };

extern "C" void ResetEventActorState_ov001_02159d9c(struct Struct_ov001_02159d44* actorState);
extern "C" void ClearActorCommand_ov001_02159cfc(void* command);

// USA: InitEventActorState_ov001_02159d44
extern "C" ARM int InitEventActorState_ov001_02159d44(struct Struct_ov001_02159d44* actorState, void* commands, int commandCount) {
    actorState->pCommands_0_ = commands;
    actorState->commandCount_4_ = commandCount;
    ResetEventActorState_ov001_02159d9c(actorState);
    if (actorState->pCommands_0_ != NULL && actorState->commandCount_4_ > 0) {
        for (int i = 0; i < actorState->commandCount_4_; i++) {
            ClearActorCommand_ov001_02159cfc((char*)actorState->pCommands_0_ + i * 0x40);
        }
    }
    actorState->radius_90_ = 0x1000;
    return 0x1000;
}
