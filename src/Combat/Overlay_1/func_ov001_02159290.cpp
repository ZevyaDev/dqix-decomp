#include <globaldefs.h>

// USA: StopCameraActorTracking_ov001_02159290
extern "C" ARM void StopCameraActorTracking_ov001_02159290(void* cameraCommandPlayer) {
	*(int*)((char*)cameraCommandPlayer + 0xa20) = 0;
}
