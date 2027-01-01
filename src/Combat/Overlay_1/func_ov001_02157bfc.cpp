#include <globaldefs.h>
#include "std_library_functions.h"

// USA: UpdateCameraEyeCommand_ov001_02157bfc
extern "C" ARM int UpdateCameraEyeCommand_ov001_02157bfc(void* command, void* cameraCommandPlayer) {
	memcpy((char*)cameraCommandPlayer + 0x4c, (char*)command + 4, 0xc);
	return 0;
}
