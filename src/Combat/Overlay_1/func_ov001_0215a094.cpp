#include <globaldefs.h>

struct Struct_ov001_02164624;
extern "C" int HasEventActorAnimationStopped_ov001_02164624(Struct_ov001_02164624* eventObjectSlots, int actorIndex);
extern Struct_ov001_02164624* gEventObjectSlots_ov001_02165884;

struct Struct_ov001_0215a094 { int opcode_0_; char unknown_4_[0x38]; int pNext_3c_; };

// USA: ClearAnimationStopWaitAndCheckCommandsFinished_ov001_0215a094
extern "C" ARM int ClearAnimationStopWaitAndCheckCommandsFinished_ov001_0215a094(char* actorState) {
	Struct_ov001_0215a094* firstAnimationCommand = *(Struct_ov001_0215a094**)(actorState + 0x18);
	if (firstAnimationCommand != 0) {
		if (firstAnimationCommand->pNext_3c_ == 0 && firstAnimationCommand->opcode_0_ == 0xc) {
			if (gEventObjectSlots_ov001_02165884 != 0) {
				int hasAnimationStopped = HasEventActorAnimationStopped_ov001_02164624(gEventObjectSlots_ov001_02165884, *(int*)(actorState + 0x70));
				if (hasAnimationStopped != 0) {
					*(void**)(actorState + 0x1c) = 0;
					*(void**)(actorState + 0x18) = 0;
				}
			}
		}
	}
	return (*(void**)(actorState + 0x8) == 0 && *(void**)(actorState + 0x10) == 0 &&
	        *(void**)(actorState + 0x18) == 0 && *(void**)(actorState + 0x20) == 0 &&
	        *(void**)(actorState + 0x28) == 0 && *(void**)(actorState + 0x30) == 0 &&
	        *(void**)(actorState + 0x38) == 0 && *(void**)(actorState + 0x40) == 0) ? 1 : 0;
}
