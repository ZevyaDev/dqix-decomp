#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void EnableCameraTurning_020a27ac(void* camera);

struct Struct_02033e2c;
extern "C" void ClearGameObjectStepTarget_02033e2c(struct Struct_02033e2c* object);
struct Struct_02033b58;
extern "C" void SetMotionKeepingAnimation_02033b58(struct Struct_02033b58* object, unsigned char motion);

// USA: StopLeaderAndRestoreControl_ov017_021bff2c
extern "C" ARM void StopLeaderAndRestoreControl_ov017_021bff2c(void) {
	GameState* gameState = GameState::GetInstance();
	GameObject* currentLeader = gameState->GetUnknownGameObject();
	EnablePlayerControl_020397c0(currentLeader);
	ClearGameObjectStepTarget_02033e2c((struct Struct_02033e2c*)currentLeader);
	SetMotionKeepingAnimation_02033b58((struct Struct_02033b58*)currentLeader, 0);

	void* gameResources = GetGameResources();

	int camera = GetFollowCamera_020100f8((char*)gameState);
	if (camera != 0) {
		EnableCameraTurning_020a27ac((void*)camera);
	}

	if (gameResources != NULL) {
		ClearFlags04((GameResources*)gameResources, 0x80);
	}
}
