#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_02039df4;
extern "C" void DrawEventObjects_ov017_021973e8(void* gameResources);
extern "C" void DrawPartyMembers_ov017_0218e8c8(void* gameResources, unsigned int zoneId, int drawPass);
extern "C" void DrawFieldMonsters_ov017_021a1d98(void* gameResources, unsigned int zoneId);

// USA: DrawFieldCharacters_ov017_02196398
extern "C" ARM void DrawFieldCharacters_ov017_02196398(unsigned int* gameResources) {
	GameState* gameState = GameState::GetInstance();
	func_020100bc(gameState);
	unsigned short zoneId = ((Object3D*)((struct Struct_02039df4*)gameState->GetProtagonist()))->GetField06();
	DrawEventObjects_ov017_021973e8(gameResources);

	if (!TestFlags04((GameResources*)gameResources, 4)) {
		DrawPartyMembers_ov017_0218e8c8(gameResources, zoneId, 1);
	}
	if (!TestFlags04((GameResources*)gameResources, 0x10)) {
		DrawFieldMonsters_ov017_021a1d98(gameResources, zoneId);
	}
	if (!TestFlags04((GameResources*)gameResources, 4)) {
		DrawPartyMembers_ov017_0218e8c8(gameResources, zoneId, 2);
	}
}
