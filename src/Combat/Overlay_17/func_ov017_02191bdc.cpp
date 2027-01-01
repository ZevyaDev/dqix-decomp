#if defined(jpn)
enum { Enum_ov017_02191bdc_14092 = 0x34fc, Enum_ov017_02191bdc_156 = 0x1ec, Enum_ov017_02191bdc_17408 = 0x4000 };
#else
enum { Enum_ov017_02191bdc_14092 = 0x370c, Enum_ov017_02191bdc_156 = 0x9c, Enum_ov017_02191bdc_17408 = 0x4400 };
#endif

#include <globaldefs.h>
#include "Combat/CombatantRecovery.h"
#include "GameState/GameState.h"

extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);

extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);

// USA: RevivePendingPartyMembers_ov017_02191bdc
extern "C" ARM void RevivePendingPartyMembers_ov017_02191bdc(unsigned char* gameResources, int isZoneSwitch) {
	GameState* gameState = GameState::GetInstance();
	GameObject* currentLeader = gameState->GetUnknownGameObject();
	if (!currentLeader) return;
	if (*(short*)((char*)currentLeader + 0xac) != 0) return;
	if (currentLeader->obj3D_.GetFlag(0x8000000) != 0) return;
	if (isZoneSwitch == 0) {
		unsigned char* zoneEntry = (unsigned char*)GetZoneEntry_0200fd0c(gameState);
		unsigned char* zoneLoadTask = *(unsigned char**)(gameResources + Enum_ov017_02191bdc_14092);
		if (zoneLoadTask[2] != 0) return;
		if (zoneEntry[2] != 0) return;
	}
	unsigned char* pendingRevival = gameResources + Enum_ov017_02191bdc_156 + Enum_ov017_02191bdc_17408;
	for (int i = 0; i < 4; pendingRevival += 4, i++) {
		if (pendingRevival[0] == 0) continue;
		GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
		if (partyMember != NULL) {
			RevivePartyMemberFromCoffin_02053fe4(partyMember, *(short*)(pendingRevival + 2), 1);
			QueuePartyMemberStatusPacket_ov017_021c9e00(i, 1, 0, 1);
		}
		pendingRevival[0] = 0;
		*(short*)(pendingRevival + 2) = 0;
	}
}
