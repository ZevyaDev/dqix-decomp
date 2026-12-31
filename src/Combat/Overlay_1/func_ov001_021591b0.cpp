#include <globaldefs.h>

extern "C" void* AppendCameraShakeCommand_ov001_02158e4c(int cameraCommandPlayer);

// USA: QueueCameraShakeWaitCommand_ov001_021591b0
extern "C" ARM void* QueueCameraShakeWaitCommand_ov001_021591b0(int cameraCommandPlayer, int duration) {
	int* command = (int*)AppendCameraShakeCommand_ov001_02158e4c(cameraCommandPlayer);
	if (command) {
		command[0] = 0xf;
		command[7] = duration;
	}
	return command;
}
