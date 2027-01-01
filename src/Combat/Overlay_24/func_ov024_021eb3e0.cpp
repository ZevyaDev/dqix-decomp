#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" unsigned short GetLevel_0202053c(void* gameObject);

struct Struct_ov024_021eb3e0 {
	char unknown_0_[0x3b];
	unsigned char unknown_3b_0_ : 4;
	unsigned char coupDeGraceTurnsLeft_3b_4_ : 4;
};

// USA: SetCoupDeGraceTurnsByLevel_ov024_021eb3e0
extern "C" ARM void SetCoupDeGraceTurnsByLevel_ov024_021eb3e0(void* actionRunner, int combatantIndex) {
	GameState* gameState = GameState::GetInstance();
	GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
	if (partyMember == NULL) {
		return;
	}
	struct Struct_ov024_021eb3e0* stats;
	unsigned short level = GetLevel_0202053c(partyMember);
	if (level >= 0x4b) {
		stats = (struct Struct_ov024_021eb3e0*)partyMember->currentStats_;
		stats->coupDeGraceTurnsLeft_3b_4_ = 0xa;
		return;
	}
	level = GetLevel_0202053c(partyMember);
	if (level >= 0x32) {
		stats = (struct Struct_ov024_021eb3e0*)partyMember->currentStats_;
		stats->coupDeGraceTurnsLeft_3b_4_ = 0x9;
		return;
	}
	level = GetLevel_0202053c(partyMember);
	if (level >= 0x19) {
		stats = (struct Struct_ov024_021eb3e0*)partyMember->currentStats_;
		stats->coupDeGraceTurnsLeft_3b_4_ = 0x8;
	} else {
		stats = (struct Struct_ov024_021eb3e0*)partyMember->currentStats_;
		stats->coupDeGraceTurnsLeft_3b_4_ = 0x7;
	}
}
