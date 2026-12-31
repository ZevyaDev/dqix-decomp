#include <globaldefs.h>

extern "C" void* AppendCameraOrbitCommand_ov001_02158e0c(int cameraCommandPlayer);

// USA: QueueSetCameraOrbitHeightCommand_ov001_021590fc
extern "C" ARM void* QueueSetCameraOrbitHeightCommand_ov001_021590fc(int cameraCommandPlayer, int height) {
	int* command = (int*)AppendCameraOrbitCommand_ov001_02158e0c(cameraCommandPlayer);
	if (command) {
		command[0] = 0xb;
		command[7] = height;
	}
	return command;
}
