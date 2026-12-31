#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern "C" int ScaleLeaderSpeedByInputDotProduct_ov017_0218db14(void* gameResources, int* direction, int speedScale, int dotThreshold, unsigned char isInputIgnored);

// USA: ScaleLeaderSpeedTowardPosition_ov017_0218daa8
extern "C" ARM int ScaleLeaderSpeedTowardPosition_ov017_0218daa8(void* gameResources, struct Struct_ov009_0218aa28* position, int speedScale, int dotThreshold, unsigned char isInputIgnored) {
	struct Struct_ov009_0218aa28 direction;
	GameObject* currentLeader = GameState::GetInstance()->GetUnknownGameObject();
	if (!position) return 0;
	if (!currentLeader) return 0;
	Vector3fix_Subtract((const Vector3fix*)((struct Struct_ov009_0218aa28*)((char*)currentLeader + 0x44)), (const Vector3fix*)position, (Vector3fix*)&direction);
	return ScaleLeaderSpeedByInputDotProduct_ov017_0218db14(gameResources, (int*)&direction, speedScale, dotThreshold, isInputIgnored);
}
