#include <globaldefs.h>

// USA: IsBattleCameraTargetReached_ov000_0216f0bc
extern "C" ARM unsigned char IsBattleCameraTargetReached_ov000_0216f0bc(void* camera) {
	unsigned char* cameraBytes = (unsigned char*)camera;
	if (cameraBytes[0x260] != 0) {
		return cameraBytes[0x261];
	}
	return 1;
}
