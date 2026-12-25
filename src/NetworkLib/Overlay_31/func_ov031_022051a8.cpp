#include <globaldefs.h>

extern "C" int EnqueueValue_020c7e0c(void* queue, void* value, int flags);
extern "C" void FreeSocketCommand_ov031_02205174(int command);

struct Struct_ov031_022051a8 { unsigned char unknown_0_[0xd]; signed char flags_d_; };

// USA: QueueSocketCommand_ov031_022051a8
extern "C" ARM int QueueSocketCommand_ov031_022051a8(void* queue, struct Struct_ov031_022051a8* command) {
	int isBlocking = (command == NULL || (command->flags_d_ & 1) != 0) ? 1 : 0;
	int isQueued = EnqueueValue_020c7e0c(queue, command, isBlocking);
	if (isQueued == 0) {
		FreeSocketCommand_ov031_02205174((int)command);
	}
	return (isQueued != 0) ? 0 : -42;
}
