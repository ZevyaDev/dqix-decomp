#include <globaldefs.h>

extern "C" void* AppendCameraOrbitCommand_ov001_02158e0c(int cameraCommandPlayer);

// USA: QueueSetCameraOrbitDistanceCommand_ov001_0215911c
extern "C" ARM void* QueueSetCameraOrbitDistanceCommand_ov001_0215911c(int cameraCommandPlayer, int distance) {
	int* command = (int*)AppendCameraOrbitCommand_ov001_02158e0c(cameraCommandPlayer);
	if (command) {
		command[0] = 0xc;
		command[7] = distance;
	}
	return command;
}
