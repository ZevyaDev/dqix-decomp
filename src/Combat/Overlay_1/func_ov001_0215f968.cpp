#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_0202df68;
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68* camera, int halfAngle);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);

struct Struct_ov001_0215f968 { int type_0_; };

// USA: RunSetCameraFieldOfViewScriptCommand_ov001_0215f968
extern "C" ARM int RunSetCameraFieldOfViewScriptCommand_ov001_0215f968(Struct_ov001_0215f968* args) {
	GameState* gameState = GameState::GetInstance();
	struct Struct_0202df68* camera = (struct Struct_0202df68*)func_020100bc(gameState);
	if (args->type_0_ == 0) {
		int halfAngle = GetScriptValueAsInt_ov017_021d60f4(args);
		SetCameraFieldOfView_0202e9a4(camera, halfAngle << 0xc);
	} else if (args->type_0_ == 1) {
		float floatHalfAngle = GetScriptValueAsFloat_ov017_021d6110(args);
		int halfAngle = (int)(4096.0f * floatHalfAngle);
		SetCameraFieldOfView_0202e9a4(camera, halfAngle);
	}
	return 1;
}
