#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Graphics/Vector.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void SetCameraRoll_0202e874(unsigned char* camera, short roll);
extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);

// USA: RunSetCameraRollScriptCommand_ov001_0215e0dc
extern "C" ARM int RunSetCameraRollScriptCommand_ov001_0215e0dc(void* args) {
	unsigned char* camera = (unsigned char*)func_020100bc(GameState::GetInstance());
	int rollDegrees = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
	fix32_t roll = fix32ReduceAngle0To2Pi(FIX32_MULTIPLY(rollDegrees, 0x47));
	SetCameraRoll_0202e874(camera, roll);
	return 1;
}
