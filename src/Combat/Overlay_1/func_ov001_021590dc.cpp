#include <globaldefs.h>

extern "C" void* AppendCameraOrbitCommand_ov001_02158e0c(int cameraCommandPlayer);

// USA: QueueSetCameraOrbitYawCommand_ov001_021590dc
extern "C" ARM void* QueueSetCameraOrbitYawCommand_ov001_021590dc(int cameraCommandPlayer, int yaw) {
	int* command = (int*)AppendCameraOrbitCommand_ov001_02158e0c(cameraCommandPlayer);
	if (command) {
		command[0] = 0xa;
		command[7] = yaw;
	}
	return command;
}
