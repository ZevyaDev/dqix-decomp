#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(int cameraCommandPlayer);

// USA: QueueCameraMotionDurationCommand_ov001_0215905c
extern "C" ARM void* QueueCameraMotionDurationCommand_ov001_0215905c(int cameraCommandPlayer, int duration) {
	int* command = (int*)AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
	if (command) {
		command[0] = 7;
		command[7] = duration;
	}
	return command;
}
