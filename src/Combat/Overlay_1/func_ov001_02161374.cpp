#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);

struct Struct_ov001_02161374 {
	#if defined(jpn)
	char unknown_0_[0xf4];
#else
	char unknown1_0_[0xf8];
#endif
	unsigned int scriptFlags_f8_0_ : 27;
	unsigned int unknown_fb_3_ : 5;
};

// USA: RunAddEventScriptFlagsScriptCommand_ov001_02161374
extern "C" ARM int RunAddEventScriptFlagsScriptCommand_ov001_02161374(void* args, int argCount) {
	Struct_ov001_02161374* eventTask = (Struct_ov001_02161374*)GetGameResources()->unknown_ptr_array_371c[6];
	for (int i = 0; i < argCount; i++) {
		eventTask->scriptFlags_f8_0_ |= GetScriptValueAsInt_ov017_021d60f4(args);
		args = (char*)args + 8;
	}
	return 1;
}
