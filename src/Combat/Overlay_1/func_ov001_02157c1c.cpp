#include <globaldefs.h>
#include "std_library_functions.h"

// USA: UpdateCameraTargetCommand_ov001_02157c1c
extern "C" ARM int UpdateCameraTargetCommand_ov001_02157c1c(void* command, void* cameraCommandPlayer) {
	memcpy((char*)cameraCommandPlayer + 0x58, (char*)command + 0x10, 0xc);
	return 0;
}
