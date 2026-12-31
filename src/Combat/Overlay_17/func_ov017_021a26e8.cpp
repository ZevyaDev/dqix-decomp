#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02033fa0 func_02033ad8
#endif

#if defined(jpn)
#define func_02011584 func_020112f4
#endif
struct GameResources;

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void* func_02033fa0(void* arg0);
struct GroundAttributes_0204bd7c;
extern "C" unsigned short GetBattleZoneId_0204bd7c(struct GroundAttributes_0204bd7c* groundAttributes);
extern "C" void* func_02011584(void* gameState);
struct Struct_02099a68;
extern "C" int GetZoneEncounterMask_02099a68(struct Struct_02099a68* mapList, unsigned short battleZoneId);

// USA: GetMemberEncounterMask_ov017_021a26e8
extern "C" ARM int GetMemberEncounterMask_ov017_021a26e8(GameResources* gameResources, int memberIndex) {
	GameState* gameState = GameState::GetInstance();
	GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
	if (member == NULL) {
		return 0;
	}
	void* groundAttributes = func_02033fa0(member);
	if (groundAttributes == NULL) {
		return 0;
	}
	unsigned short battleZoneId = GetBattleZoneId_0204bd7c((struct GroundAttributes_0204bd7c*)groundAttributes);
	void* mapList = func_02011584(gameState);
	return GetZoneEncounterMask_02099a68((struct Struct_02099a68*)mapList, battleZoneId);
}
